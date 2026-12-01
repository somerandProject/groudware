// rea decompile_all
// name: FUN_0065daf8
// address: 0x65daf8
// body: available
// range: 0x65daf8-0x65de6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x65de6c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0065daf8(undefined8 *param_1,long param_2)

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
    uVar2 = *(undefined8 *)(&DAT_014236c8 + *(long *)(DAT_014236c0 + -0x18));
    lVar3 = *(long *)(&DAT_014236d8 + *(long *)(DAT_014236c0 + -0x18));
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
    *param_1 = &PTR_FUN_013aaa48;
    cVar1 = DAT_014236df;
    param_1[4] = &PTR_FUN_013aaa70;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0065dda4;
                    /* try { // try from 0065dbb8 to 0065dbcb has its CatchHandler @ 0065dea0 */
    FUN_0121c350(param_1 + 1,&DAT_014236c8,0,0x7fffffff);
    break;
  case 1:
    uVar2 = *(undefined8 *)(&DAT_01423708 + *(long *)(DAT_01423700 + -0x18));
    lVar3 = *(long *)(&DAT_01423718 + *(long *)(DAT_01423700 + -0x18));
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
    *param_1 = &PTR_FUN_013aaa48;
    cVar1 = DAT_0142371f;
    param_1[4] = &PTR_FUN_013aaa70;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0065dda4;
                    /* try { // try from 0065dd8c to 0065dd9f has its CatchHandler @ 0065de9c */
    FUN_0121c350(param_1 + 1,&DAT_01423708,0,0x7fffffff);
    break;
  case 2:
    uVar2 = *(undefined8 *)(&DAT_01423748 + *(long *)(DAT_01423740 + -0x18));
    lVar3 = *(long *)(&DAT_01423758 + *(long *)(DAT_01423740 + -0x18));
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
    *param_1 = &PTR_FUN_013aaa48;
    cVar1 = DAT_0142375f;
    param_1[4] = &PTR_FUN_013aaa70;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0065dda4;
                    /* try { // try from 0065dc54 to 0065dc67 has its CatchHandler @ 0065dea8 */
    FUN_0121c350(param_1 + 1,&DAT_01423748,0,0x7fffffff);
    break;
  case 3:
    uVar2 = *(undefined8 *)(&DAT_01423788 + *(long *)(DAT_01423780 + -0x18));
    lVar3 = *(long *)(&DAT_01423798 + *(long *)(DAT_01423780 + -0x18));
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
    *param_1 = &PTR_FUN_013aaa48;
    cVar1 = DAT_0142379f;
    param_1[4] = &PTR_FUN_013aaa70;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0065dda4;
                    /* try { // try from 0065dcf0 to 0065dd03 has its CatchHandler @ 0065dea4 */
    FUN_0121c350(param_1 + 1,&DAT_01423788,0,0x7fffffff);
    break;
  default:
    uVar2 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0065dddc to 0065de13 has its CatchHandler @ 0065dec0 */
    FUN_0065ded4(&local_170,param_2);
    local_38 = local_168;
    local_40 = local_170;
    local_168 = 0;
    local_170 = &DAT_002bc31a;
    FUN_0121c414(auStack_160,&local_40);
                    /* try { // try from 0065de14 to 0065de2b has its CatchHandler @ 0065de8c */
    FUN_0065dff4(&local_150,&DAT_014235b0,auStack_160);
    lVar3 = *(long *)(local_150 + -0x18);
    *(char **)((long)auStack_148 + lVar3) =
         "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/AttendedTransferCapability.cpp"
    ;
    *(undefined8 *)((long)auStack_148 + lVar3 + 8) = 0x1e0000007f;
    FUN_0065e0ac(uVar2,&local_150);
                    /* try { // try from 0065de58 to 0065de6f has its CatchHandler @ 0065de70 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar2,&PTR_PTR_013aa998,FUN_0065e1c0);
  }
  *(undefined1 *)((long)param_1 + 0x1f) = 0;
LAB_0065dda4:
  *param_1 = &PTR_FUN_013aa9c8;
  param_1[4] = &PTR_LAB_013aa9f0;
  return;
}

