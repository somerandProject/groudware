// rea decompile_all
// name: VideoCodec::Android::HWEncoder::HWEncoder
// address: 0x8f5a90
// body: available
// range: 0x8f5a90-0x8f5ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::HWEncoder::HWEncoder(ali::array_const_ref<char>, Rtp::Codec::Options const&)
    */

void __thiscall
VideoCodec::Android::HWEncoder::HWEncoder(HWEncoder *this,undefined8 param_2,Options *param_3)

{
  long *plVar1;
  long lVar2;
  undefined ***pppuVar3;
  undefined8 uVar4;
  undefined **local_b0;
  HWEncoder *pHStack_a8;
  code *local_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined3 uStack_8c;
  long *local_88;
  undefined **local_80;
  HWEncoder *pHStack_78;
  code *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  undefined **local_50;
  undefined8 uStack_48;
  
  EncoderBase::EncoderBase((EncoderBase *)this,param_3,true);
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined ***)this = &PTR__HWEncoder_013cc2c8;
  local_50 = &PTR_FUN_013a97c0;
  uStack_48 = 0;
  *(undefined ***)(this + 0x158) = &PTR_FUN_013a97c0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 **)(this + 0x148) = &DAT_013a97e0;
  *(undefined8 **)(this + 0x150) = &DAT_014a7990;
  FUN_0126cb58(&local_50);
  *(undefined ***)(this + 0x140) = &PTR_FUN_013bf9a0;
  *(undefined ***)(this + 0x148) = &PTR_LAB_013bf9c8;
                    /* try { // try from 008f5b1c to 008f5b23 has its CatchHandler @ 008f5cd0 */
  FUN_012e90d0(this + 0x168,0);
  this[0x1c0] = (HWEncoder)0x0;
                    /* try { // try from 008f5b38 to 008f5b47 has its CatchHandler @ 008f5cd8 */
  plVar1 = (long *)FUN_00b942fc(*(undefined8 *)(DAT_014693a0 + 0x6b0));
  lVar2 = (**(code **)(*plVar1 + 0x48))();
  uStack_5c = 0;
  pppuVar3 = *(undefined ****)(lVar2 + 0x110);
  uStack_60 = 0;
  local_70 = outputFormatChanged;
  uStack_68 = 0;
  local_80 = &PTR_LAB_013cc330;
  pHStack_78 = this;
  local_58 = &local_80;
  if (pppuVar3 == &local_80) {
    if (pppuVar3 == (undefined ***)0x0) goto LAB_008f5be0;
                    /* try { // try from 008f5bb8 to 008f5bbf has its CatchHandler @ 008f5cac */
    (*(code *)(*pppuVar3)[3])(pppuVar3,&local_80);
  }
  else {
    if (pppuVar3 != (undefined ***)0x0) {
                    /* try { // try from 008f5b94 to 008f5b9b has its CatchHandler @ 008f5cc0 */
      (*(code *)(*pppuVar3)[3])(pppuVar3,lVar2 + 0xe8);
      *(undefined8 *)(lVar2 + 0x110) = 0;
      if (local_58 == (undefined ***)0x0) goto LAB_008f5be0;
    }
                    /* try { // try from 008f5bd0 to 008f5bd7 has its CatchHandler @ 008f5cc0 */
    uVar4 = (*(code *)(*local_58)[2])(local_58,lVar2 + 0xe8);
    *(undefined8 *)(lVar2 + 0x110) = uVar4;
  }
  local_58 = (undefined ***)0x0;
LAB_008f5be0:
                    /* try { // try from 008f5be8 to 008f5bf7 has its CatchHandler @ 008f5cd8 */
  plVar1 = (long *)FUN_00b942fc(*(undefined8 *)(DAT_014693a0 + 0x6b0));
  lVar2 = (**(code **)(*plVar1 + 0x48))();
  uStack_8c = 0;
  plVar1 = *(long **)(lVar2 + 0x140);
  uStack_90 = 0;
  local_a0 = dataReady;
  uStack_98 = 0;
  local_b0 = &PTR_LAB_013cc370;
  pHStack_a8 = this;
  local_88 = (long *)&local_b0;
  if ((undefined ***)plVar1 == &local_b0) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 008f5c68 to 008f5c6f has its CatchHandler @ 008f5ca8 */
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_b0);
    }
  }
  else {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 008f5c44 to 008f5c4b has its CatchHandler @ 008f5cb0 */
      (**(code **)(*plVar1 + 0x18))(plVar1,lVar2 + 0x118);
      *(undefined8 *)(lVar2 + 0x140) = 0;
      if (local_88 == (long *)0x0) {
        return;
      }
    }
                    /* try { // try from 008f5c80 to 008f5c87 has its CatchHandler @ 008f5cb0 */
    uVar4 = (**(code **)(*local_88 + 0x10))(local_88,lVar2 + 0x118);
    *(undefined8 *)(lVar2 + 0x140) = uVar4;
  }
  return;
}

