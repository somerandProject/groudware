// rea decompile_all
// name: FUN_00e7bc04
// address: 0xe7bc04
// body: available
// range: 0xe7bc04-0xe7c19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7bc04(long *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  long lVar10;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined6 uStack_7c;
  long *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  long *local_60 [2];
  long *local_50;
  long *local_48;
  
  local_88 = 1;
  local_90 = 0x2930b0;
  uStack_8c = 0;
  FUN_0121cc9c(param_1 + 0x28,&local_90);
  local_88 = 1;
  local_90 = 0x281d28;
  uStack_8c = 0;
  FUN_0121cc9c(param_1 + 0x2a,&local_90);
  lVar7 = *(long *)(*param_1 + 8);
  FUN_01202668(&local_90,0);
  lVar7 = FUN_01181944(lVar7 + 0x70,&local_90);
  local_70 = (long *)local_64;
  local_68 = 0;
  local_64[0] = 0;
                    /* try { // try from 00e7bc98 to 00e7bcab has its CatchHandler @ 00e7c23c */
  puVar3 = (undefined8 *)FUN_0121cf68(&local_70,10,0);
  local_88 = *(undefined4 *)(puVar3 + 1);
  local_48._0_4_ = 10;
  local_90 = (int)*puVar3;
  uStack_8c = (undefined4)((ulong)*puVar3 >> 0x20);
  local_50 = (long *)0x2b7db1;
                    /* try { // try from 00e7bcd0 to 00e7bce3 has its CatchHandler @ 00e7c238 */
  FUN_01202890(local_60,&local_90,lVar7 + 4,&local_50);
  FUN_0121cd54(param_1 + 0x2c,&local_70,0,0x7fffffff);
  FUN_0121c4d4(&local_70);
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  local_88 = 0;
  uStack_7e = 0;
  uStack_7c = 0;
  local_90 = 1;
                    /* try { // try from 00e7bd24 to 00e7bd2b has its CatchHandler @ 00e7c228 */
  FUN_0104f834(&local_90,(int)param_1[0x50]);
  local_48._0_4_ = local_90 + -1;
  local_50 = (long *)((ulong)&local_90 | 4);
  FUN_0121cc9c(param_1 + 0x2e,&local_50);
  local_90 = 0x2a7e70;
  uStack_8c = 0;
  local_88 = 2;
  FUN_0121cc9c(param_1 + 0x30,&local_90);
  local_90 = 0x276b44;
  uStack_8c = 0;
  local_88 = 3;
  FUN_0121cc9c(param_1 + 0x32,&local_90);
  local_90 = 0x2b8220;
  uStack_8c = 0;
  local_88 = 0xf;
  FUN_0121cc9c(param_1 + 0x34,&local_90);
  lVar7 = *(long *)(*param_1 + 8);
  FUN_01202668(&local_90,0);
  lVar7 = FUN_01181944(lVar7 + 0x70,&local_90);
  local_70 = (long *)local_64;
  local_68 = 0;
  local_64[0] = 0;
                    /* try { // try from 00e7bde0 to 00e7bdef has its CatchHandler @ 00e7c224 */
  puVar3 = (undefined8 *)FUN_0121cf68(&local_70,7,0);
  local_88 = *(undefined4 *)(puVar3 + 1);
  local_90 = (int)*puVar3;
  uStack_8c = (undefined4)((ulong)*puVar3 >> 0x20);
  local_50 = (long *)0x285662;
  local_48 = (long *)CONCAT44(local_48._4_4_,0x1a);
                    /* try { // try from 00e7be18 to 00e7be27 has its CatchHandler @ 00e7c220 */
  FUN_01202890(local_60,&local_90,lVar7 + 4,&local_50);
  FUN_0121cd54(param_1 + 0x36,&local_70,0,0x7fffffff);
  FUN_0121c4d4(&local_70);
  plVar4 = operator_new(0x20);
  iVar1 = (int)param_1[0x3a];
  iVar2 = *(int *)((long)param_1 + 0x1d4);
  *plVar4 = (long)plVar4 + 0xc;
  plVar4[1] = 0;
  plVar4[2] = (long)plVar4 + 0x1c;
  plVar4[3] = 0;
  if (iVar1 == iVar2) {
                    /* try { // try from 00e7be78 to 00e7be83 has its CatchHandler @ 00e7c20c */
    FUN_00d57180(param_1 + 0x39,(long)iVar1,0,plVar4,1);
    iVar2 = (int)param_1[0x3a];
  }
  else {
    iVar2 = iVar1 + 1;
    *(long **)(param_1[0x39] + (long)iVar1 * 8) = plVar4;
    *(int *)(param_1 + 0x3a) = iVar2;
  }
  local_90 = 0x2930b0;
  uStack_8c = 0;
  local_88 = 1;
  FUN_0121cc9c(*(undefined8 *)(param_1[0x39] + (long)(iVar2 + -1) * 8),&local_90);
  local_90 = 0x2930b0;
  uStack_8c = 0;
  local_88 = 1;
  FUN_0121cc9c(*(long *)(param_1[0x39] + (long)(int)param_1[0x3a] * 8 + -8) + 0x10,&local_90);
  if ((int)param_1[0x15] == 1) {
    plVar4 = operator_new(0x80);
    *(undefined4 *)(plVar4 + 1) = 0;
    plVar4[2] = (long)plVar4 + 0x1c;
    plVar4[3] = 0;
    *(undefined1 *)((long)plVar4 + 0xc) = 0;
    *plVar4 = (long)plVar4 + 0xc;
    plVar4[4] = (long)plVar4 + 0x2c;
    plVar4[5] = 0;
    plVar4[6] = 0;
    plVar4[9] = 0;
    plVar4[10] = 0;
    plVar4[7] = 0;
    plVar4[8] = (long)plVar4 + 0x4c;
    plVar4[0xe] = 0;
    plVar4[0xf] = 0;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    *(undefined4 *)(plVar4 + 0xd) = 0;
    local_70 = plVar4;
                    /* try { // try from 00e7bf44 to 00e7bfc3 has its CatchHandler @ 00e7c250 */
    FUN_00cc4c9c();
    FUN_0121cbc8(plVar4 + 2,param_1 + 0x1b,0,0x7fffffff);
    FUN_0121cbc8(plVar4 + 4,param_1 + 0x1d,0,0x7fffffff);
    FUN_0072fb34(&local_90,param_1 + 0x1f);
    lVar7 = plVar4[6];
    lVar10 = plVar4[7];
    plVar4[6] = CONCAT44(uStack_8c,local_90);
    local_90 = (int)lVar7;
    uStack_8c = (undefined4)((ulong)lVar7 >> 0x20);
    plVar4[7] = CONCAT44(uStack_84,local_88);
    local_88 = (undefined4)lVar10;
    uStack_84 = (undefined4)((ulong)lVar10 >> 0x20);
    FUN_006a769c(&local_90);
    FUN_0121cbc8(plVar4 + 8,param_1 + 0x21,0,0x7fffffff);
    FUN_0072fb34(&local_90,param_1 + 0x23);
    lVar7 = plVar4[10];
    lVar10 = plVar4[0xb];
    plVar4[10] = CONCAT44(uStack_8c,local_90);
    local_90 = (int)lVar7;
    uStack_8c = (undefined4)((ulong)lVar7 >> 0x20);
    plVar4[0xb] = CONCAT44(uStack_84,local_88);
    local_88 = (undefined4)lVar10;
    uStack_84 = (undefined4)((ulong)lVar10 >> 0x20);
    FUN_006a769c(&local_90);
    plVar8 = (long *)param_1[0x27];
    param_1[0x27] = 0;
    plVar5 = (long *)plVar4[0xc];
    plVar4[0xc] = (long)plVar8;
    if ((plVar5 != plVar8) && (plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 8))();
    }
                    /* try { // try from 00e7c014 to 00e7c027 has its CatchHandler @ 00e7c208 */
    FUN_0121c350(&local_90,plVar4,0,0x7fffffff);
                    /* try { // try from 00e7c028 to 00e7c02f has its CatchHandler @ 00e7c200 */
    plVar5 = operator_new(0x50);
    local_70 = (long *)0x0;
    plVar5[1] = 0x100000001;
    *plVar5 = (long)&PTR_LAB_013e9690;
    plVar8 = plVar5 + 2;
    plVar5[3] = 0;
    *plVar8 = 0;
    plVar5[5] = 0;
    plVar5[4] = 0;
    plVar5[7] = 0;
    plVar5[6] = 0;
    *(undefined8 *)((long)plVar5 + 0x47) = 0;
    *(undefined8 *)((long)plVar5 + 0x3f) = 0;
                    /* try { // try from 00e7c064 to 00e7c06f has its CatchHandler @ 00e7c1d0 */
    local_60[0] = plVar4;
    FUN_00cc06ac(plVar8,local_60);
    plVar4 = local_60[0];
    if (local_60[0] != (long *)0x0) {
      FUN_00cc22c8(local_60[0]);
      operator_delete(plVar4);
    }
                    /* try { // try from 00e7c08c to 00e7c097 has its CatchHandler @ 00e7c1b8 */
    local_50 = plVar8;
    local_48 = plVar5;
    FUN_00e7cf44(local_60,&local_50);
    plVar4 = local_60[0];
    local_60[0] = (long *)0x0;
    plVar5 = (long *)param_1[0x5f];
    param_1[0x5f] = (long)plVar4;
    if ((plVar5 != plVar4) && (plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 8))();
      if (local_60[0] != (long *)0x0) {
        (**(code **)(*local_60[0] + 8))();
      }
    }
                    /* try { // try from 00e7c0d4 to 00e7c0db has its CatchHandler @ 00e7c1b4 */
    pvVar6 = operator_new(0x98);
                    /* try { // try from 00e7c0e0 to 00e7c0e7 has its CatchHandler @ 00e7c1a4 */
    FUN_00cc1bfc(pvVar6,&local_50);
    pvVar9 = (void *)param_1[0x5e];
    param_1[0x5e] = (long)pvVar6;
    if ((pvVar9 != pvVar6) && (pvVar9 != (void *)0x0)) {
      FUN_00cc1fd4(pvVar9);
      operator_delete(pvVar9);
    }
                    /* try { // try from 00e7c10c to 00e7c113 has its CatchHandler @ 00e7c1a0 */
    FUN_00e7d064(param_1);
    plVar4 = local_48;
    if ((local_48 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar2 == 1)) {
                    /* try { // try from 00e7c138 to 00e7c13f has its CatchHandler @ 00e7c19c */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
    FUN_0121c4d4(&local_90);
    plVar4 = local_70;
    if (local_70 != (long *)0x0) {
      FUN_00cc22c8(local_70);
      operator_delete(plVar4);
    }
  }
  return;
}

