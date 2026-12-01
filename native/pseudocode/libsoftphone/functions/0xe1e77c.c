// rea decompile_all
// name: FUN_00e1e77c
// address: 0xe1e77c
// body: available
// range: 0xe1e77c-0xe1e9db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e1e9a4) */
/* WARNING: Removing unreachable block (ram,0x00e1e9b4) */

void FUN_00e1e77c(undefined8 *param_1,void *param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  undefined8 local_48;
  
  uVar2 = *(uint *)((long)param_2 + 0x914);
  iVar9 = (*(int *)((long)param_2 + 0x910) - uVar2) + 0x80;
  iVar7 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar7;
  if (iVar9 <= 0x80 - iVar7) {
    iVar1 = iVar9;
  }
  uVar6 = uVar2;
  if ((iVar1 == 0) &&
     (iVar9 = *(int *)((long)param_2 + 0x910) + 1, *(int *)((long)param_2 + 0x910) = iVar9,
     iVar9 == 0x80)) {
    uVar6 = uVar2 - 0x80;
    *(undefined4 *)((long)param_2 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar6) {
      uVar2 = uVar6;
    }
    iVar7 = uVar6 - (uVar2 & 0xffffff80);
  }
  *(char **)((long)param_2 + (long)iVar7 * 8 + 0x918) = "registerSubscribeRequestHandler";
  *(uint *)((long)param_2 + 0x914) = uVar6 + 1;
  iVar9 = *(int *)((long)param_2 + 8) + 1;
  *(int *)((long)param_2 + 8) = iVar9;
                    /* try { // try from 00e1e834 to 00e1e83b has its CatchHandler @ 00e1ea08 */
  puVar3 = operator_new(0x20);
  plVar4 = *(long **)(param_4 + 0x28);
  local_58 = (long *)0x0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00e1e864 to 00e1e86b has its CatchHandler @ 00e1e9e0 */
    local_58 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_80);
    iVar9 = *(int *)((long)param_2 + 8);
  }
  *(int *)((long)param_2 + 8) = iVar9 + 1;
  *puVar3 = &PTR_FUN_013e83a0;
  puVar3[1] = param_2;
                    /* try { // try from 00e1e88c to 00e1e89f has its CatchHandler @ 00e1ea00 */
  FUN_0121c350(puVar3 + 2,param_3,0,0x7fffffff);
  lVar8 = puVar3[1];
  uVar2 = *(uint *)(lVar8 + 0x914);
  iVar9 = (*(int *)(lVar8 + 0x910) - uVar2) + 0x80;
  iVar7 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar7;
  if (iVar9 <= 0x80 - iVar7) {
    iVar1 = iVar9;
  }
  uVar6 = uVar2;
  if ((iVar1 == 0) &&
     (iVar9 = *(int *)(lVar8 + 0x910) + 1, *(int *)(lVar8 + 0x910) = iVar9, iVar9 == 0x80)) {
    uVar6 = uVar2 - 0x80;
    *(undefined4 *)(lVar8 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar6) {
      uVar2 = uVar6;
    }
    iVar7 = uVar6 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar8 + (long)iVar7 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar8 + 0x914) = uVar6 + 1;
                    /* try { // try from 00e1e930 to 00e1e943 has its CatchHandler @ 00e1ea10 */
  uVar5 = (**(code **)(**(long **)(lVar8 + 0x730) + 0x10))();
  FUN_00e3d164(&local_48,&local_80,uVar5);
                    /* try { // try from 00e1e948 to 00e1e953 has its CatchHandler @ 00e1e9e8 */
  FUN_00e3cf64(lVar8 + 0x520,puVar3 + 2,&local_48);
  FUN_00e37718(local_48);
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00e1e96c to 00e1e973 has its CatchHandler @ 00e1e9dc */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  iVar9 = *(int *)((long)param_2 + 8) + -1;
  *(int *)((long)param_2 + 8) = iVar9;
  if (iVar9 == 0) {
    FUN_00e10428(param_2);
    operator_delete(param_2);
  }
  *param_1 = puVar3;
  return;
}

