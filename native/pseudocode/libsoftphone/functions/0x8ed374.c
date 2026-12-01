// rea decompile_all
// name: VideoCodec::RtpDemuxer::flush
// address: 0x8ed374
// body: available
// range: 0x8ed374-0x8ed647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008ed4c4) */
/* WARNING: Removing unreachable block (ram,0x008ed5f0) */
/* VideoCodec::RtpDemuxer::flush(bool) */

void __thiscall VideoCodec::RtpDemuxer::flush(RtpDemuxer *this,bool param_1)

{
  int iVar1;
  uint uVar2;
  EncodedFrame *pEVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puStack_70;
  int local_68;
  EncodedFrame *local_60;
  int local_58;
  
  local_68 = *(int *)(this + 0x10);
  while (local_68 != 0) {
    puStack_70 = *(undefined8 **)(this + 8);
    plVar5 = (long *)*puStack_70;
    if ((((int)plVar5[1] == 0) || ((*(byte *)(*(long *)*plVar5 + 0x20) >> 1 & 1) == 0)) ||
       ((*(byte *)(((long *)*plVar5)[(int)plVar5[1] + -1] + 0x20) & 1) == 0)) break;
    local_60 = (EncodedFrame *)(puStack_70 + 1);
    local_58 = local_68 + -1;
    FUN_008ee7e0(&puStack_70,&local_60);
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + -1;
                    /* try { // try from 008ed414 to 008ed41b has its CatchHandler @ 008ed654 */
    pEVar3 = operator_new(0x38);
    lVar4 = plVar5[2];
    lVar6 = plVar5[3];
    *(undefined8 *)(pEVar3 + 0xe) = 0;
    *(undefined8 *)pEVar3 = 0;
    *(undefined8 *)(pEVar3 + 8) = 0;
    *(undefined4 *)(pEVar3 + 0x20) = 0;
    *(undefined8 *)(pEVar3 + 0x18) = 0xffffffffffffffff;
    *(long *)(pEVar3 + 0x28) = lVar4;
    *(int *)(pEVar3 + 0x30) = (int)lVar6;
    uVar2 = *(uint *)(plVar5 + 1);
    if (uVar2 != 0) {
      lVar6 = 0;
      local_60 = pEVar3;
      do {
                    /* try { // try from 008ed460 to 008ed467 has its CatchHandler @ 008ed674 */
        EncodedFrame::appendFragment(pEVar3,*(Fragment **)(*plVar5 + lVar6));
        lVar6 = lVar6 + 8;
      } while ((ulong)uVar2 * 8 != lVar6);
    }
    iVar1 = *(int *)(this + 0x28);
    local_60 = (EncodedFrame *)0x0;
    if (iVar1 == *(int *)(this + 0x2c)) {
                    /* try { // try from 008ed48c to 008ed49f has its CatchHandler @ 008ed648 */
      FUN_008ef42c(this + 0x20,(long)iVar1,0,pEVar3,1);
    }
    else {
      *(EncodedFrame **)(*(long *)(this + 0x20) + (long)iVar1 * 8) = pEVar3;
      *(int *)(this + 0x28) = iVar1 + 1;
    }
    if (plVar5 != (long *)0x0) {
      FUN_008ed694(plVar5);
      operator_delete(plVar5);
    }
    local_68 = *(int *)(this + 0x10);
  }
  local_68 = *(int *)(this + 0x10);
  if ((param_1) || (*(int *)(this + 0x30) < local_68)) {
    do {
      puStack_70 = *(undefined8 **)(this + 8);
      plVar5 = (long *)*puStack_70;
      local_60 = (EncodedFrame *)(puStack_70 + 1);
      local_58 = local_68 + -1;
      FUN_008ee7e0(&puStack_70,&local_60);
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + -1;
                    /* try { // try from 008ed540 to 008ed547 has its CatchHandler @ 008ed66c */
      pEVar3 = operator_new(0x38);
      lVar4 = plVar5[2];
      lVar6 = plVar5[3];
      *(undefined8 *)(pEVar3 + 0xe) = 0;
      *(undefined8 *)pEVar3 = 0;
      *(undefined8 *)(pEVar3 + 8) = 0;
      *(undefined4 *)(pEVar3 + 0x20) = 0;
      *(undefined8 *)(pEVar3 + 0x18) = 0xffffffffffffffff;
      *(long *)(pEVar3 + 0x28) = lVar4;
      *(int *)(pEVar3 + 0x30) = (int)lVar6;
      uVar2 = *(uint *)(plVar5 + 1);
      if (uVar2 != 0) {
        lVar6 = 0;
        local_60 = pEVar3;
        do {
                    /* try { // try from 008ed58c to 008ed593 has its CatchHandler @ 008ed678 */
          EncodedFrame::appendFragment(pEVar3,*(Fragment **)(*plVar5 + lVar6));
          lVar6 = lVar6 + 8;
        } while ((ulong)uVar2 * 8 != lVar6);
      }
      iVar1 = *(int *)(this + 0x28);
      local_60 = (EncodedFrame *)0x0;
      if (iVar1 == *(int *)(this + 0x2c)) {
                    /* try { // try from 008ed5b8 to 008ed5cb has its CatchHandler @ 008ed65c */
        FUN_008ef42c(this + 0x20,(long)iVar1,0,pEVar3,1);
      }
      else {
        *(EncodedFrame **)(*(long *)(this + 0x20) + (long)iVar1 * 8) = pEVar3;
        *(int *)(this + 0x28) = iVar1 + 1;
      }
      if (plVar5 != (long *)0x0) {
        FUN_008ed694(plVar5);
        operator_delete(plVar5);
      }
      local_68 = *(int *)(this + 0x10);
    } while ((param_1) || (*(int *)(this + 0x30) < local_68));
  }
  return;
}

