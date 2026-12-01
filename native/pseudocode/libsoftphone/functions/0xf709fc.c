// rea decompile_all
// name: FUN_00f709fc
// address: 0xf709fc
// body: available
// range: 0xf709fc-0xf70b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f709fc(undefined8 *param_1,long *param_2,long param_3)

{
  int iVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  
  FUN_00f7048c();
  param_1[1] = &PTR_LAB_013eebc0;
  *param_1 = &PTR_FUN_013eeb58;
  if (param_3 != 0) {
                    /* try { // try from 00f70a3c to 00f70a53 has its CatchHandler @ 00f70b34 */
    FUN_00f7c3c4(param_3 + 8);
  }
  param_1[4] = param_3;
  *(undefined2 *)((long)param_1 + 0x34) = 0;
  FUN_00f5b564(param_3);
  pwVar2 = (wchar_t *)FUN_00f7b7d4();
  param_1[5] = pwVar2;
                    /* try { // try from 00f70a58 to 00f70a5f has its CatchHandler @ 00f70b30 */
  pwVar3 = wcschr(pwVar2,L'*');
                    /* try { // try from 00f70a68 to 00f70a6f has its CatchHandler @ 00f70b2c */
  pwVar2 = wcschr((wchar_t *)param_1[5],L'?');
  if (pwVar3 == (wchar_t *)0x0) {
    pwVar3 = pwVar2;
  }
  else if ((pwVar2 != (wchar_t *)0x0) && ((wchar_t *)param_1[5] < pwVar2)) {
    if (pwVar3 <= pwVar2) {
      pwVar2 = pwVar3;
    }
    pwVar3 = pwVar2;
  }
  lVar6 = param_1[5];
  *(int *)(param_1 + 6) = (int)((ulong)((long)pwVar3 - lVar6) >> 2);
  *(undefined4 *)(lVar6 + (((long)pwVar3 - lVar6) * 0x40000000 >> 0x1e)) = 0;
                    /* try { // try from 00f70aac to 00f70ab3 has its CatchHandler @ 00f70b38 */
  plVar4 = operator_new(0x40);
                    /* try { // try from 00f70abc to 00f70ac3 has its CatchHandler @ 00f70b1c */
  FUN_00f5b3b4(plVar4,param_1[4],lVar6);
                    /* try { // try from 00f70acc to 00f70aeb has its CatchHandler @ 00f70b38 */
  uVar5 = (**(code **)(*param_2 + 0x108))(param_2,plVar4);
  FUN_00f70744(param_1,uVar5);
  iVar1 = FUN_00f7c3dc(plVar4 + 1);
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00f70b18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 8))(plVar4);
    return;
  }
  return;
}

