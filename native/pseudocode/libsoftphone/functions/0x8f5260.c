// rea decompile_all
// name: VideoCodec::Android::HWDecoder::decodeOneFrame
// address: 0x8f5260
// body: available
// range: 0x8f5260-0x8f537b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::HWDecoder::decodeOneFrame(VideoCodec::EncodedFrame const&) */

void VideoCodec::Android::HWDecoder::decodeOneFrame(EncodedFrame *param_1)

{
  undefined4 uVar1;
  TextureVideoFrame *pTVar2;
  long in_x1;
  undefined8 *in_x8;
  undefined8 uVar3;
  void *local_60;
  undefined8 local_58;
  void *local_50;
  int local_48;
  int local_44;
  
  (**(code **)(*(long *)param_1 + 0x30))(&local_50);
  if (local_48 == 0) {
    *in_x8 = 0;
  }
  else {
                    /* try { // try from 008f529c to 008f52a7 has its CatchHandler @ 008f53a0 */
    FUN_00711530(&local_60,&local_50);
                    /* try { // try from 008f52b0 to 008f52bf has its CatchHandler @ 008f5390 */
    (**(code **)(*(long *)param_1 + 0x40))(param_1);
    if ((int)local_58 != 0) {
      local_58 = local_58 & 0xffffffff00000000;
    }
    if (local_58._4_4_ != 0) {
      memset(local_60,0,(long)local_58._4_4_ << 4);
    }
    if (local_60 != (void *)0x0) {
      operator_delete__(local_60);
    }
    uVar3 = *(undefined8 *)(in_x1 + 0x28);
    uVar1 = *(undefined4 *)(in_x1 + 0x30);
    local_60 = (void *)0xffffffffffffffff;
    local_58 = 0x3fffffff7fffffff;
                    /* try { // try from 008f530c to 008f5313 has its CatchHandler @ 008f538c */
    pTVar2 = operator_new(0x78);
                    /* try { // try from 008f531c to 008f5327 has its CatchHandler @ 008f537c */
    Video::TextureVideoFrame::TextureVideoFrame(pTVar2,*(undefined8 *)(param_1 + 0x128),uVar3,uVar1)
    ;
    *in_x8 = pTVar2;
    if (local_48 != 0) {
      local_48 = 0;
    }
  }
  if (local_44 != 0) {
    memset(local_50,0,(long)local_44 << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

