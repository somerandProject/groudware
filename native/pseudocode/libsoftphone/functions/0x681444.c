// rea decompile_all
// name: FUN_00681444
// address: 0x681444
// body: available
// range: 0x681444-0x6818fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6818f8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00681444(undefined8 *param_1,long *param_2)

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
  
  switch((int)param_2[1]) {
  case 0:
    uVar2 = *(undefined8 *)(&DAT_01427ca8 + *(long *)(DAT_01427ca0 + -0x18));
    lVar3 = *(long *)(&DAT_01427cb8 + *(long *)(DAT_01427ca0 + -0x18));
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
    *param_1 = &PTR_FUN_013ad438;
    cVar1 = DAT_01427cbf;
    param_1[4] = &PTR_FUN_013ad460;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_00681828;
                    /* try { // try from 00681504 to 00681517 has its CatchHandler @ 00681930 */
    FUN_0121c350(param_1 + 1,&DAT_01427ca8,0,0x7fffffff);
    break;
  case 1:
    uVar2 = *(undefined8 *)(&DAT_01427ce8 + *(long *)(DAT_01427ce0 + -0x18));
    lVar3 = *(long *)(&DAT_01427cf8 + *(long *)(DAT_01427ce0 + -0x18));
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
    *param_1 = &PTR_FUN_013ad438;
    cVar1 = DAT_01427cff;
    param_1[4] = &PTR_FUN_013ad460;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_00681828;
                    /* try { // try from 00681774 to 00681787 has its CatchHandler @ 0068192c */
    FUN_0121c350(param_1 + 1,&DAT_01427ce8,0,0x7fffffff);
    break;
  case 2:
    uVar2 = *(undefined8 *)(&DAT_01427d28 + *(long *)(DAT_01427d20 + -0x18));
    lVar3 = *(long *)(&DAT_01427d38 + *(long *)(DAT_01427d20 + -0x18));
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
    *param_1 = &PTR_FUN_013ad438;
    cVar1 = DAT_01427d3f;
    param_1[4] = &PTR_FUN_013ad460;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_00681828;
                    /* try { // try from 0068163c to 0068164f has its CatchHandler @ 00681938 */
    FUN_0121c350(param_1 + 1,&DAT_01427d28,0,0x7fffffff);
    break;
  case 3:
    uVar2 = *(undefined8 *)(&DAT_01427d68 + *(long *)(DAT_01427d60 + -0x18));
    lVar3 = *(long *)(&DAT_01427d78 + *(long *)(DAT_01427d60 + -0x18));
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
    *param_1 = &PTR_FUN_013ad438;
    cVar1 = DAT_01427d7f;
    param_1[4] = &PTR_FUN_013ad460;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_00681828;
                    /* try { // try from 006816d8 to 006816eb has its CatchHandler @ 00681934 */
    FUN_0121c350(param_1 + 1,&DAT_01427d68,0,0x7fffffff);
    break;
  case 4:
    uVar2 = *(undefined8 *)(&DAT_01427da8 + *(long *)(DAT_01427da0 + -0x18));
    lVar3 = *(long *)(&DAT_01427db8 + *(long *)(DAT_01427da0 + -0x18));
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
    *param_1 = &PTR_FUN_013ad438;
    cVar1 = DAT_01427dbf;
    param_1[4] = &PTR_FUN_013ad460;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_00681828;
                    /* try { // try from 006815a0 to 006815b3 has its CatchHandler @ 0068193c */
    FUN_0121c350(param_1 + 1,&DAT_01427da8,0,0x7fffffff);
    break;
  case 5:
    uVar2 = *(undefined8 *)(&DAT_01427de8 + *(long *)(DAT_01427de0 + -0x18));
    lVar3 = *(long *)(&DAT_01427df8 + *(long *)(DAT_01427de0 + -0x18));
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
    *param_1 = &PTR_FUN_013ad438;
    cVar1 = DAT_01427dff;
    param_1[4] = &PTR_FUN_013ad460;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_00681828;
                    /* try { // try from 00681810 to 00681823 has its CatchHandler @ 00681928 */
    FUN_0121c350(param_1 + 1,&DAT_01427de8,0,0x7fffffff);
    break;
  default:
    uVar2 = __cxa_allocate_exception(0x110);
                    /* try { // try from 00681868 to 0068189f has its CatchHandler @ 00681954 */
    (**(code **)(*param_2 + 0x10))(&local_170,param_2);
    local_38 = local_168;
    local_40 = local_170;
    local_168 = 0;
    local_170 = &DAT_002bc31a;
    FUN_0121c414(auStack_160,&local_40);
                    /* try { // try from 006818a0 to 006818b7 has its CatchHandler @ 00681918 */
    FUN_0065dff4(&local_150,&DAT_01427b90,auStack_160);
    lVar3 = *(long *)(local_150 + -0x18);
    *(char **)((long)auStack_148 + lVar3) =
         "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/AudioRoute.cpp"
    ;
    *(undefined8 *)((long)auStack_148 + lVar3 + 8) = 0x380000006f;
    FUN_0065e0ac(uVar2,&local_150);
                    /* try { // try from 006818e4 to 006818fb has its CatchHandler @ 006818fc */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar2,&PTR_PTR_013aa998,FUN_0065e1c0);
  }
  *(undefined1 *)((long)param_1 + 0x1f) = 0;
LAB_00681828:
  *param_1 = &PTR_FUN_013ad3b8;
  param_1[4] = &PTR_FUN_013ad3e0;
  return;
}

