// rea decompile_all
// name: VideoCodec::Android::HWDecoder::HWDecoder
// address: 0x8f4e90
// body: available
// range: 0x8f4e90-0x8f4fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::HWDecoder::HWDecoder(ali::array_const_ref<char>, Rtp::Codec::Options const&,
   ali::auto_ptr<VideoCodec::RtpDemuxer>) */

void __thiscall
VideoCodec::Android::HWDecoder::HWDecoder
          (HWDecoder *this,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined **local_60;
  HWDecoder *pHStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  long *local_18;
  
  local_18 = (long *)*param_4;
  *param_4 = 0;
                    /* try { // try from 008f4ebc to 008f4ec7 has its CatchHandler @ 008f4ff4 */
  DecoderBase::DecoderBase((DecoderBase *)this,param_3,&local_18);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  *(undefined8 *)(this + 0x128) = 0;
  local_18 = (long *)0xffffffffffffffff;
  *(undefined ***)this = &PTR__HWDecoder_013cc1d0;
                    /* try { // try from 008f4efc to 008f4eff has its CatchHandler @ 008f4fec */
  FUN_012e901c(this + 0x130);
  lVar2 = DAT_014693a0;
  uVar3 = *param_2;
  *(undefined8 *)(this + 400) = param_2[1];
  *(undefined8 *)(this + 0x188) = uVar3;
                    /* try { // try from 008f4f1c to 008f4f2b has its CatchHandler @ 008f5020 */
  plVar1 = (long *)FUN_00b942fc(*(undefined8 *)(lVar2 + 0x6b0));
  lVar2 = (**(code **)(*plVar1 + 0x40))();
  uStack_3c = 0;
  plVar1 = *(long **)(lVar2 + 0x80);
  uStack_40 = 0;
  local_50 = updateFormat;
  uStack_48 = 0;
  local_60 = &PTR_LAB_013cc228;
  pHStack_58 = this;
  local_38 = (long *)&local_60;
  if ((undefined ***)plVar1 == &local_60) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 008f4f9c to 008f4fa3 has its CatchHandler @ 008f4fd8 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_60);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 008f4f78 to 008f4f7f has its CatchHandler @ 008f4fdc */
      (**(code **)(*plVar1 + 0x18))(plVar1,lVar2 + 0x58);
      *(undefined8 *)(lVar2 + 0x80) = 0;
      if (local_38 == (long *)0x0) {
        return;
      }
    }
                    /* try { // try from 008f4fb4 to 008f4fbb has its CatchHandler @ 008f4fdc */
    uVar3 = (**(code **)(*local_38 + 0x10))(local_38,lVar2 + 0x58);
    *(undefined8 *)(lVar2 + 0x80) = uVar3;
  }
  return;
}

