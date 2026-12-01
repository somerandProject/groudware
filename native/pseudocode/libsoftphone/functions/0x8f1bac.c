// rea decompile_all
// name: VideoCodec::DecoderBase::videoDecoderDecode
// address: 0x8f1bac
// body: available
// range: 0x8f1bac-0x8f1d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::DecoderBase::videoDecoderDecode(ali::auto_ptr<Rtp::Bridge::IReceivedVideoFrame>&) */

undefined4 __thiscall
VideoCodec::DecoderBase::videoDecoderDecode(DecoderBase *this,auto_ptr *param_1)

{
  long *plVar1;
  bool bVar2;
  bool bVar3;
  long *plVar4;
  int iVar5;
  undefined4 uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long *local_50;
  long *local_48;
  
  local_48 = (long *)0x0;
  if (*(int *)(*(RtpDemuxer **)(this + 8) + 0x28) < 6) {
    bVar2 = false;
  }
  else {
                    /* try { // try from 008f1be0 to 008f1bf7 has its CatchHandler @ 008f1d54 */
    RtpDemuxer::discardEncodedFramesUntilKeyframe(*(RtpDemuxer **)(this + 8));
    iVar5 = *(int *)(*(RtpDemuxer **)(this + 8) + 0x28);
    if (0x14 < iVar5) {
      RtpDemuxer::discardEncodedFramesExceptKeyframes(*(RtpDemuxer **)(this + 8));
      iVar5 = *(int *)(*(long *)(this + 8) + 0x28);
    }
    bVar2 = iVar5 == 0;
  }
  plVar4 = (long *)0x0;
  plVar8 = (long *)0x0;
  while( true ) {
    do {
                    /* try { // try from 008f1c20 to 008f1c2b has its CatchHandler @ 008f1d6c */
      (**(code **)(*(long *)this + 0x28))(&local_50,this);
      plVar1 = local_50;
      bVar3 = plVar8 != local_50;
      local_50 = (long *)0x0;
      local_48 = plVar1;
      if ((bVar3) && (plVar8 != (long *)0x0)) {
        FUN_008ee6b4(plVar8);
        operator_delete(plVar8);
        plVar8 = local_50;
        if (local_50 != (long *)0x0) {
          FUN_008ee6b4(local_50);
          operator_delete(plVar8);
        }
      }
      plVar7 = plVar4;
      if (plVar1 != (long *)0x0) {
                    /* try { // try from 008f1c74 to 008f1c83 has its CatchHandler @ 008f1d68 */
        (**(code **)(*(long *)this + 0x20))(&local_50,this,plVar1);
        plVar7 = local_50;
        local_50 = (long *)0x0;
        if (((plVar4 != (long *)0x0) && (plVar4 != plVar7)) &&
           ((**(code **)(*plVar4 + 8))(plVar4), local_50 != (long *)0x0)) {
          (**(code **)(*local_50 + 8))();
        }
      }
      plVar4 = plVar7;
      plVar8 = plVar1;
    } while (2 < *(int *)(*(long *)(this + 8) + 0x28));
    if (plVar7 != (long *)0x0) break;
    if (plVar1 == (long *)0x0) {
LAB_008f1d04:
      if ((this[0x118] != (DecoderBase)0x0) || (uVar6 = 0, bVar2)) {
        this[0x118] = (DecoderBase)0x0;
                    /* try { // try from 008f1d14 to 008f1d17 has its CatchHandler @ 008f1d50 */
        uVar9 = FUN_012374b4();
        uVar6 = 1;
        *(undefined8 *)(this + 0x120) = uVar9;
      }
      if (plVar1 != (long *)0x0) {
        FUN_008ee6b4(plVar1);
        operator_delete(plVar1);
      }
      return uVar6;
    }
  }
  plVar4 = *(long **)param_1;
  *(long **)param_1 = plVar7;
  if ((plVar4 != plVar7) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  goto LAB_008f1d04;
}

