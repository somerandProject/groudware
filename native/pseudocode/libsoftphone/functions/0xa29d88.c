// rea decompile_all
// name: FUN_00a29d88
// address: 0xa29d88
// body: available
// range: 0xa29d88-0xa29f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a29d88(undefined8 *param_1,long *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined **local_a0;
  undefined8 *puStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  undefined8 local_78;
  undefined **local_70;
  undefined8 *puStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  long *local_28;
  
  local_28 = (long *)*param_3;
  uStack_a8 = _DAT_0145ac78;
  local_b0 = DAT_0145ac70;
  if (local_28 != (long *)0x0) {
    *(int *)((long)local_28 + 0xa4) = *(int *)((long)local_28 + 0xa4) + 1;
  }
                    /* try { // try from 00a29dd0 to 00a29ddf has its CatchHandler @ 00a29f94 */
  FUN_00a2be30(param_1,&local_b0,&local_28);
  plVar3 = local_28;
  if (local_28 != (long *)0x0) {
    if ((int)local_28[0x14] - 1U < 2) {
                    /* try { // try from 00a29df8 to 00a29dff has its CatchHandler @ 00a29f74 */
      FUN_0096ea60(local_28);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  param_1[8] = 0;
  *param_1 = &PTR_FUN_013d2b28;
  lVar4 = *param_2;
  *param_2 = 0;
  param_1[10] = 0;
  *(undefined1 *)((long)param_1 + 100) = 0;
  param_1[9] = lVar4;
  param_1[0xb] = (undefined1 *)((long)param_1 + 100);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0xd) = 1;
  if (lVar4 == 0) {
switchD_00a29e94_caseD_1:
    uVar7 = 5;
  }
  else {
    uVar7 = 10;
    switch(*(undefined4 *)(*(long *)(lVar4 + 8) + 0x28)) {
    case 0:
      uVar7 = 8;
      break;
    default:
      goto switchD_00a29e94_caseD_1;
    case 2:
      break;
    case 3:
                    /* try { // try from 00a29eac to 00a29eef has its CatchHandler @ 00a29fa8 */
      uVar5 = FUN_00e0eab4(*(long *)(lVar4 + 8) + 0x60);
      lVar4 = param_1[9];
      uVar7 = 0xf;
      if ((uVar5 & 1) == 0) {
        uVar7 = 0xb;
      }
      break;
    case 5:
      uVar7 = 0xe;
    }
  }
  *(undefined4 *)((long)param_1 + 0x6c) = uVar7;
  uVar6 = FUN_00e80890(lVar4);
  FUN_0121cbc8(param_1 + 0xb,uVar6,0,0x7fffffff);
  FUN_00a2990c(param_1);
  uStack_7c = 0;
  uStack_80 = 0;
  local_a0 = &PTR_LAB_013d2b90;
  local_70 = &PTR_LAB_013d2b90;
  local_48 = &local_70;
  local_90 = &LAB_00a29cc0;
  uStack_88 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  local_60 = &LAB_00a29cc0;
  uStack_58 = 0;
  local_78 = 0;
                    /* try { // try from 00a29f2c to 00a29f43 has its CatchHandler @ 00a29f7c */
  puStack_98 = param_1;
  puStack_68 = param_1;
  FUN_00904750(&local_70,0,0,param_1,0);
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00a29f54 to 00a29f5b has its CatchHandler @ 00a29f78 */
    (*(code *)(*local_48)[3])(local_48,&local_70);
  }
  return;
}

