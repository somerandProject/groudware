// rea decompile_all
// name: VideoCodec::Android::HWEncoder::dataReady
// address: 0x8f5da4
// body: available
// range: 0x8f5da4-0x8f5eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::HWEncoder::dataReady(java::nio::ByteBuffer&,
   android::media::mediacodec::BufferInfo&) */

void __thiscall
VideoCodec::Android::HWEncoder::dataReady(HWEncoder *this,ByteBuffer *param_1,BufferInfo *param_2)

{
  long *plVar1;
  long lVar2;
  ReadOnlyVideoFrame aRStack_d8 [32];
  undefined **local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  long *local_38;
  
  FUN_012d5abc(&local_b8,param_1);
  *(undefined4 *)(this + 0x138) = (undefined4)local_b0;
  *(undefined ***)(this + 0x130) = local_b8;
  FUN_0127a5f4(this + *(long *)(*(long *)(this + 0x168) + -0x18) + 0x168,
               param_2 + *(long *)(*(long *)param_2 + -0x18));
  *(undefined8 *)(this + 0x178) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(this + 0x188) = *(undefined8 *)(param_2 + 0x20);
  lVar2 = DAT_014693a0;
  *(undefined8 *)(this + 0x198) = *(undefined8 *)(param_2 + 0x30);
  plVar1 = (long *)FUN_00b942fc(*(undefined8 *)(lVar2 + 0x6b0));
  lVar2 = (**(code **)(*plVar1 + 0x48))();
  plVar1 = *(long **)(lVar2 + 0x60);
  local_38 = (long *)0x0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_41 = 0;
  uStack_40 = 0;
  if (plVar1 != (long *)0x0) {
    local_38 = (long *)(**(code **)(*plVar1 + 8))(plVar1,&local_60);
  }
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_a8 = 0x10;
  local_b0 = 0x1000000001;
  local_b8 = &PTR_LAB_013cc2a8;
                    /* try { // try from 008f5e98 to 008f5ea3 has its CatchHandler @ 008f5f00 */
  Rtp::Bridge::ReadOnlyVideoFrame::ReadOnlyVideoFrame(aRStack_d8,(buffer *)&local_b8);
                    /* try { // try from 008f5eb0 to 008f5eb7 has its CatchHandler @ 008f5ef0 */
  (**(code **)*local_38)(local_38,aRStack_d8);
  Rtp::Bridge::ReadOnlyVideoFrame::~ReadOnlyVideoFrame(aRStack_d8);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 008f5ed0 to 008f5ed7 has its CatchHandler @ 008f5eec */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
  }
  return;
}

