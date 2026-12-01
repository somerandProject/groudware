// rea decompile_all
// name: FUN_0068ee58
// address: 0x68ee58
// body: available
// range: 0x68ee58-0x68f233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x68f230 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068ee58(undefined8 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long local_140;
  undefined8 auStack_138 [33];
  
  switch(param_2) {
  case 0:
    uVar2 = *(undefined8 *)(&DAT_0142b218 + *(long *)(DAT_0142b210 + -0x18));
    lVar3 = *(long *)(&DAT_0142b228 + *(long *)(DAT_0142b210 + -0x18));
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
    *param_1 = &PTR_FUN_013ae5d8;
    cVar1 = DAT_0142b22f;
    param_1[4] = &PTR_FUN_013ae600;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0068f1a0;
                    /* try { // try from 0068f188 to 0068f19b has its CatchHandler @ 0068f234 */
    FUN_0121c350(param_1 + 1,&DAT_0142b218,0,0x7fffffff);
    break;
  case 1:
    uVar2 = *(undefined8 *)(&DAT_0142b258 + *(long *)(DAT_0142b250 + -0x18));
    lVar3 = *(long *)(&DAT_0142b268 + *(long *)(DAT_0142b250 + -0x18));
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
    *param_1 = &PTR_FUN_013ae5d8;
    cVar1 = DAT_0142b26f;
    param_1[4] = &PTR_FUN_013ae600;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0068f1a0;
                    /* try { // try from 0068f050 to 0068f063 has its CatchHandler @ 0068f240 */
    FUN_0121c350(param_1 + 1,&DAT_0142b258,0,0x7fffffff);
    break;
  case 2:
    uVar2 = *(undefined8 *)(&DAT_0142b298 + *(long *)(DAT_0142b290 + -0x18));
    lVar3 = *(long *)(&DAT_0142b2a8 + *(long *)(DAT_0142b290 + -0x18));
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
    *param_1 = &PTR_FUN_013ae5d8;
    cVar1 = DAT_0142b2af;
    param_1[4] = &PTR_FUN_013ae600;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0068f1a0;
                    /* try { // try from 0068f0ec to 0068f0ff has its CatchHandler @ 0068f23c */
    FUN_0121c350(param_1 + 1,&DAT_0142b298,0,0x7fffffff);
    break;
  case 3:
    uVar2 = *(undefined8 *)(&DAT_0142b2d8 + *(long *)(DAT_0142b2d0 + -0x18));
    lVar3 = *(long *)(&DAT_0142b2e8 + *(long *)(DAT_0142b2d0 + -0x18));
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
    *param_1 = &PTR_FUN_013ae5d8;
    cVar1 = DAT_0142b2ef;
    param_1[4] = &PTR_FUN_013ae600;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0068f1a0;
                    /* try { // try from 0068efb4 to 0068efc7 has its CatchHandler @ 0068f244 */
    FUN_0121c350(param_1 + 1,&DAT_0142b2d8,0,0x7fffffff);
    break;
  case 0xffffffff:
    uVar2 = *(undefined8 *)(&DAT_0142b1d8 + *(long *)(DAT_0142b1d0 + -0x18));
    lVar3 = *(long *)(&DAT_0142b1e8 + *(long *)(DAT_0142b1d0 + -0x18));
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
    *param_1 = &PTR_FUN_013ae5d8;
    cVar1 = DAT_0142b1ef;
    param_1[4] = &PTR_FUN_013ae600;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0068f1a0;
                    /* try { // try from 0068ef18 to 0068ef2b has its CatchHandler @ 0068f238 */
    FUN_0121c350(param_1 + 1,&DAT_0142b1d8,0,0x7fffffff);
    break;
  default:
    uVar2 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0068f1d8 to 0068f1ef has its CatchHandler @ 0068f270 */
    FUN_00679d24(&local_140,&DAT_0142af70,param_2);
    lVar3 = *(long *)(local_140 + -0x18);
    *(char **)((long)auStack_138 + lVar3) =
         "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CameraInfo.cpp"
    ;
    *(undefined8 *)((long)auStack_138 + lVar3 + 8) = 0x470000006f;
    FUN_0065e0ac(uVar2,&local_140);
                    /* try { // try from 0068f21c to 0068f233 has its CatchHandler @ 0068f25c */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar2,&PTR_PTR_013aa998,FUN_0065e1c0);
  }
  *(undefined1 *)((long)param_1 + 0x1f) = 0;
LAB_0068f1a0:
  *param_1 = &PTR_FUN_013ae468;
  param_1[4] = &PTR_LAB_013ae490;
  return;
}

