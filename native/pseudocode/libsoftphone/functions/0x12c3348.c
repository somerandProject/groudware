// rea decompile_all
// name: FUN_012c3348
// address: 0x12c3348
// body: available
// range: 0x12c3348-0x12c3613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12c3610 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012c3348(long *param_1,long *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 uVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long local_c0;
  long lStack_b8;
  undefined *local_b0;
  undefined4 local_a8 [5];
  char local_91;
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  
  lVar6 = param_2[1];
  *param_1 = lVar6;
  *(long *)((long)param_1 + *(long *)(lVar6 + -0x18)) = param_2[2];
  lVar6 = *param_2;
  *param_1 = lVar6;
  *(long *)((long)param_1 + *(long *)(lVar6 + -0x18)) = param_2[3];
  local_b0 = (undefined *)*param_4;
  local_a8[0] = (undefined4)param_4[1];
  FUN_0121c414(auStack_50,&local_b0);
  param_1[2] = 0;
  *(undefined1 *)((long)param_1 + 0x14U) = 0;
  plVar8 = param_1 + 1;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  param_1[1] = (long)((long)param_1 + 0x14U);
  FUN_0121c688(plVar8,auStack_50);
  *(undefined1 *)((long)param_1 + 0x1f) = 0;
  FUN_0121c4d4(auStack_50);
                    /* try { // try from 012c33e8 to 012c33eb has its CatchHandler @ 012c363c */
  uVar3 = FUN_012757cc();
  if ((uVar3 & 1) == 0) {
    uVar1 = *(uint *)(param_3 + 0x21);
    plVar8 = param_3 + 0x20;
    if ((int)uVar1 < 1) {
      uVar4 = 0;
      if (uVar1 == 0) goto LAB_012c3550;
    }
    else {
      uVar4 = 0;
      uVar7 = uVar1;
      do {
        uVar2 = uVar7 >> 1;
        if (*(long **)(*plVar8 + (long)(int)(uVar2 + uVar4) * 8) < param_1) {
          uVar4 = uVar2 + uVar4 + 1;
          uVar2 = uVar7 + ~uVar2;
        }
        uVar7 = uVar2;
      } while (0 < (int)uVar2);
      if (uVar4 == uVar1) goto LAB_012c3550;
    }
    if (*(long **)(*plVar8 + (long)(int)uVar4 * 8) == param_1) {
      return;
    }
LAB_012c3550:
    if ((int)uVar1 < *(int *)((long)param_3 + 0x10c)) {
                    /* try { // try from 012c355c to 012c357f has its CatchHandler @ 012c3624 */
      FUN_012c4358(plVar8,uVar4,0,param_1,1);
      return;
    }
    FUN_012c46a4(plVar8,uVar4,0,param_1,1);
    return;
  }
  local_70 = "/builds/master/acrobits/ali/src/JNI/java/lang/Enum.cpp";
  local_68 = 0x4e00000036;
                    /* try { // try from 012c3418 to 012c346f has its CatchHandler @ 012c3640 */
  if (((char)param_3[6] != '\0') &&
     ((**(code **)(*param_3 + 0x30))(param_3), (char)param_3[6] != '\0')) {
                    /* try { // try from 012c3600 to 012c3613 has its CatchHandler @ 012c3640 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
  }
  uVar3 = FUN_013070a4(3);
  if ((uVar3 & 1) != 0) {
    local_a8[0] = 3;
    local_b0 = &DAT_0028392d;
    local_58 = 0x32;
    local_60 = "Inline initialization of enumeration value %{}.%{}";
    FUN_00a24f9c(auStack_50,&local_60,param_3 + 4,param_4);
                    /* try { // try from 012c3470 to 012c3483 has its CatchHandler @ 012c3614 */
    FUN_013070c4(&local_70,3,&local_b0,auStack_50);
    FUN_0121c4d4(auStack_50);
  }
  lStack_b8 = param_4[1];
  local_c0 = *param_4;
                    /* try { // try from 012c3494 to 012c34a7 has its CatchHandler @ 012c3628 */
  FUN_012c3664(&local_b0,param_3,&local_c0);
                    /* try { // try from 012c34c0 to 012c34c3 has its CatchHandler @ 012c362c */
  FUN_0127a5f4((long)param_1 + *(long *)(*param_1 + -0x18),
               (long)local_a8 + *(long *)(local_b0 + -0x18) + -8);
  if (local_91 == '\0') {
    if (*(char *)((long)param_1 + 0x1f) == '\0') {
      FUN_0121cbc8(plVar8,local_a8,0,0x7fffffff);
      goto LAB_012c35c0;
    }
                    /* try { // try from 012c3594 to 012c35bf has its CatchHandler @ 012c362c */
    FUN_0121c350(plVar8,local_a8,0,0x7fffffff);
    uVar5 = 0;
  }
  else {
    if (*(char *)((long)param_1 + 0x1f) != '\0') goto LAB_012c35c0;
    FUN_0121c4d4(plVar8);
    uVar5 = 1;
  }
  *(undefined1 *)((long)param_1 + 0x1f) = uVar5;
LAB_012c35c0:
  FUN_012c2f94(&local_b0,&PTR_PTR_013fbdb0);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(auStack_80);
  return;
}

