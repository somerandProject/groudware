// rea decompile_all
// name: FUN_0066b7cc
// address: 0x66b7cc
// body: available
// range: 0x66b7cc-0x66bb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x66bb40 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0066b7cc(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 *local_170;
  undefined4 local_168;
  undefined1 auStack_160 [16];
  long local_150;
  undefined8 auStack_148 [33];
  undefined4 *local_40;
  undefined4 local_38;
  
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
    uVar2 = *(undefined8 *)(&DAT_01424600 + *(long *)(DAT_014245f8 + -0x18));
    lVar3 = *(long *)(&DAT_01424610 + *(long *)(DAT_014245f8 + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar2;
    param_1[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    param_1[2] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *param_1 = &PTR_FUN_013aace0;
    cVar1 = DAT_01424617;
    param_1[4] = &PTR_FUN_013aad08;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0066ba78;
                    /* try { // try from 0066b88c to 0066b89f has its CatchHandler @ 0066bb74 */
    FUN_0121c350(param_1 + 1,&DAT_01424600,0,0x7fffffff);
    break;
  case 1:
    uVar2 = *(undefined8 *)(&DAT_01424640 + *(long *)(DAT_01424638 + -0x18));
    lVar3 = *(long *)(&DAT_01424650 + *(long *)(DAT_01424638 + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar2;
    param_1[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    param_1[2] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *param_1 = &PTR_FUN_013aace0;
    cVar1 = DAT_01424657;
    param_1[4] = &PTR_FUN_013aad08;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0066ba78;
                    /* try { // try from 0066ba60 to 0066ba73 has its CatchHandler @ 0066bb70 */
    FUN_0121c350(param_1 + 1,&DAT_01424640,0,0x7fffffff);
    break;
  case 2:
    uVar2 = *(undefined8 *)(&DAT_01424680 + *(long *)(DAT_01424678 + -0x18));
    lVar3 = *(long *)(&DAT_01424690 + *(long *)(DAT_01424678 + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar2;
    param_1[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    param_1[2] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *param_1 = &PTR_FUN_013aace0;
    cVar1 = DAT_01424697;
    param_1[4] = &PTR_FUN_013aad08;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0066ba78;
                    /* try { // try from 0066b928 to 0066b93b has its CatchHandler @ 0066bb7c */
    FUN_0121c350(param_1 + 1,&DAT_01424680,0,0x7fffffff);
    break;
  case 3:
    uVar2 = *(undefined8 *)(&DAT_014246c0 + *(long *)(DAT_014246b8 + -0x18));
    lVar3 = *(long *)(&DAT_014246d0 + *(long *)(DAT_014246b8 + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar2;
    param_1[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    param_1[2] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *param_1 = &PTR_FUN_013aace0;
    cVar1 = DAT_014246d7;
    param_1[4] = &PTR_FUN_013aad08;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0066ba78;
                    /* try { // try from 0066b9c4 to 0066b9d7 has its CatchHandler @ 0066bb78 */
    FUN_0121c350(param_1 + 1,&DAT_014246c0,0,0x7fffffff);
    break;
  default:
    uVar2 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0066bab0 to 0066bae7 has its CatchHandler @ 0066bb94 */
    FUN_0066bba8(&local_170,param_2);
    local_38 = local_168;
    local_40 = local_170;
    local_168 = 0;
    local_170 = &DAT_002bc31a;
    FUN_0121c414(auStack_160,&local_40);
                    /* try { // try from 0066bae8 to 0066baff has its CatchHandler @ 0066bb60 */
    FUN_0065dff4(&local_150,&DAT_014244e8,auStack_160);
    lVar3 = *(long *)(local_150 + -0x18);
    *(char **)((long)auStack_148 + lVar3) =
         "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/RedirectType.cpp"
    ;
    *(undefined8 *)((long)auStack_148 + lVar3 + 8) = 0x2000000071;
    FUN_0065e0ac(uVar2,&local_150);
                    /* try { // try from 0066bb2c to 0066bb43 has its CatchHandler @ 0066bb44 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar2,&PTR_PTR_013aa998,FUN_0065e1c0);
  }
  *(undefined1 *)((long)param_1 + 0x1f) = 0;
LAB_0066ba78:
  *param_1 = &PTR_FUN_013aac60;
  param_1[4] = &PTR_LAB_013aac88;
  return;
}

