// rea decompile_all
// name: cz::acrobits::softphone::call::RateCallQuality::RateCallQuality
// address: 0x820e5c
// body: available
// range: 0x820e5c-0x820fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::call::RateCallQuality::RateCallQuality(ali::JNI::Holder<_jobject*>
   const&) */

void __thiscall
cz::acrobits::softphone::call::RateCallQuality::RateCallQuality
          (RateCallQuality *this,Holder *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [28];
  char local_44;
  undefined4 *local_40;
  undefined4 local_38;
  
  *(undefined8 **)(this + 0x28) = &DAT_013a97e0;
  *(undefined1 **)(this + 0x30) = theClass;
  lVar3 = *(long *)(param_1 + 8);
  *(long *)(this + 0x40) = lVar3;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  *(undefined ***)(this + 0x38) = &PTR_FUN_013a97c0;
                    /* try { // try from 00820eb8 to 00820ecb has its CatchHandler @ 0082100c */
  FUN_012a0f40(this,&PTR_PTR_013c2010,param_1);
  *(undefined ***)this = &PTR_LAB_013c1fd0;
  lVar3 = DAT_014693a0;
  *(undefined ***)(this + 0x28) = &PTR_LAB_013c1ff8;
  uVar5 = *(undefined8 *)(lVar3 + 0x128);
                    /* try { // try from 00820ef4 to 00820f27 has its CatchHandler @ 00821010 */
  puVar1 = (undefined8 *)FUN_009ccf00(uVar5);
  puVar4 = (undefined4 *)*puVar1;
  local_40 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_40 = puVar4;
  }
  local_38 = puVar4[-1];
  uVar5 = FUN_009cd33c(uVar5,&local_40);
                    /* try { // try from 00820f3c to 00820f43 has its CatchHandler @ 00821008 */
  (**(code **)(**(long **)(DAT_014693a0 + 0x130) + 0x10))(auStack_c0);
  if (local_44 != '\0') {
                    /* try { // try from 00820f4c to 00820f53 has its CatchHandler @ 00820ff8 */
    pvVar2 = operator_new(0x6a8);
                    /* try { // try from 00820f58 to 00820f67 has its CatchHandler @ 00820fe8 */
    FUN_008228e0(pvVar2,this,auStack_c0,uVar5);
                    /* try { // try from 00820f6c to 00820f7f has its CatchHandler @ 00820fd8 */
    FUN_012a1420(this,pvVar2,&LAB_008229f4);
  }
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  return;
}

