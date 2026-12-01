// rea decompile_all
// name: FUN_009becc0
// address: 0x9becc0
// body: available
// range: 0x9becc0-0x9bef77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_009becc0(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  char *local_98;
  undefined4 local_90;
  long local_88 [2];
  undefined1 auStack_78 [16];
  void *local_68;
  char *local_60;
  int local_58;
  int local_54;
  
  plVar8 = (long *)param_1[7];
  local_60 = "value";
  local_58 = 5;
  iVar3 = FUN_0070c664(plVar8,&local_60);
  lVar6 = *plVar8 + (long)iVar3 * 0x28;
  lVar7 = lVar6 + 0x18;
  if (*(int *)(lVar6 + 0x10) != 2) {
    lVar7 = 0;
  }
  if (*(int *)(lVar7 + 8) != 0) {
    pvVar4 = operator_new(0x18);
                    /* try { // try from 009bed38 to 009bed3f has its CatchHandler @ 009bef90 */
    uVar5 = FUN_009c1e24(pvVar4,param_2);
    iVar3 = (int)param_1[9];
    if (iVar3 == *(int *)((long)param_1 + 0x4c)) {
      local_68 = pvVar4;
                    /* try { // try from 009bed58 to 009bed67 has its CatchHandler @ 009bef7c */
      uVar5 = FUN_009c2fd4(param_1 + 8,(long)iVar3,0,pvVar4,1);
      iVar9 = (int)param_1[9];
    }
    else {
      iVar9 = iVar3 + 1;
      *(void **)(param_1[8] + (long)iVar3 * 8) = pvVar4;
      *(int *)(param_1 + 9) = iVar9;
    }
    local_68 = (void *)0xffffffffffffffff;
    FUN_009bdcc4(&local_60,uVar5,param_1 + 5);
    iVar3 = local_58;
    if (local_58 != 0) {
      iVar2 = local_58 + -1;
      local_58 = iVar2;
      FUN_0121c4d4(local_60 + (long)iVar2 * 0x10);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar7 = (long)local_58;
        local_58 = (int)(lVar7 + -1);
        FUN_0121c4d4(local_60 + (lVar7 + -1) * 0x10);
      }
    }
    if (local_54 != 0) {
      memset(local_60,0,(long)local_54 << 4);
    }
    if (local_60 != (char *)0x0) {
      operator_delete__(local_60);
    }
    if (iVar9 == iVar3) {
      pvVar4 = operator_new(0x18);
                    /* try { // try from 009bee0c to 009bee0f has its CatchHandler @ 009bef78 */
      FUN_009c1d5c();
      (**(code **)(*param_1 + 0x30))(param_1);
      if ((int)param_1[9] == 0) {
        return pvVar4;
      }
      plVar8 = (long *)param_1[8];
      lVar7 = (long)(int)param_1[9] << 3;
      do {
        local_60 = (char *)**(undefined8 **)(*plVar8 + 0x10);
        local_58 = *(int *)(*(undefined8 **)(*plVar8 + 0x10) + 1);
        local_88[0] = 0;
        local_88[1] = 0;
                    /* try { // try from 009bee64 to 009bee6f has its CatchHandler @ 009bf008 */
        FUN_0076ca50(local_88,&local_60);
        local_98 = "node_id";
        local_90 = 7;
                    /* try { // try from 009bee78 to 009beec3 has its CatchHandler @ 009bf050 */
        iVar3 = FUN_0070c664(local_88,&local_98);
        lVar6 = local_88[0] + (long)iVar3 * 0x28;
        puVar1 = (undefined8 *)(lVar6 + 0x18);
        if (*(int *)(lVar6 + 0x10) != 1) {
          puVar1 = (undefined8 *)0x0;
        }
        local_58 = *(int *)(puVar1 + 1);
        local_60 = "";
        if ((char *)*puVar1 != (char *)0x0) {
          local_60 = (char *)*puVar1;
        }
        FUN_0121c414(auStack_78,&local_60);
        FUN_006772d4(local_88);
                    /* try { // try from 009beed0 to 009beedf has its CatchHandler @ 009beff4 */
        FUN_0121c350(&local_60,*plVar8,0,0x7fffffff);
                    /* try { // try from 009beee8 to 009beef7 has its CatchHandler @ 009befe4 */
        (**(code **)(*param_1 + 0x28))(param_1,auStack_78,&local_60);
        FUN_0121c4d4(&local_60);
        local_60 = (char *)**(undefined8 **)(*plVar8 + 0x10);
        local_58 = *(int *)(*(undefined8 **)(*plVar8 + 0x10) + 1);
        local_88[0] = 0;
        local_88[1] = 0;
                    /* try { // try from 009bef1c to 009bef27 has its CatchHandler @ 009befb4 */
        FUN_0076ca50(local_88,&local_60);
                    /* try { // try from 009bef28 to 009bef33 has its CatchHandler @ 009befa4 */
        FUN_009bf140(pvVar4,local_88);
        FUN_006772d4(local_88);
        FUN_0121c4d4(auStack_78);
        plVar8 = plVar8 + 1;
        lVar7 = lVar7 + -8;
      } while (lVar7 != 0);
      return pvVar4;
    }
  }
  return (void *)0x0;
}

