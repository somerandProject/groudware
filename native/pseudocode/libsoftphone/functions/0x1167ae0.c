// rea decompile_all
// name: FUN_01167ae0
// address: 0x1167ae0
// body: available
// range: 0x1167ae0-0x116804b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01167ae0(long *param_1,uint *param_2,long param_3,ulong param_4)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  size_t sVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  uint local_138 [6];
  uint *local_120;
  undefined8 local_118;
  uint *local_110;
  undefined8 local_108;
  uint ***local_100;
  undefined4 local_f8;
  long local_f0;
  undefined4 local_e8;
  uint *local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  uint **local_78;
  int local_70;
  
  local_110 = (uint *)0x0;
  local_108 = 0;
  local_120 = (uint *)0x0;
  local_118 = 0;
  if (param_3 != 0) {
    local_e0 = (uint *)0x0;
    local_d8 = 0;
    local_d0 = 0;
                    /* try { // try from 01167b24 to 01167b87 has its CatchHandler @ 01168058 */
    uVar6 = FUN_01166c2c(&local_110,8);
    uVar4 = local_108;
    local_78 = &local_e0;
    local_70 = 0x14;
    FUN_01163e00(&local_110,(int)uVar6 + 4,uVar6 >> 0x20,&local_78);
    iVar11 = (int)(uVar6 >> 0x20);
    uVar5 = iVar11 + 6;
    if (-1 < (int)(iVar11 + 3U)) {
      uVar5 = iVar11 + 3U;
    }
    FUN_01166dac(&local_110,uVar6,uVar4 & 0xffffffff,(uVar5 & 0xfffffffc) - iVar11);
  }
  if ((param_4 & 1) != 0) {
    local_e0 = (uint *)((ulong)local_e0 & 0xffffffff00000000);
                    /* try { // try from 01167b90 to 01167b9b has its CatchHandler @ 01168050 */
    FUN_01168e10(&local_120,&local_e0);
  }
  iVar11 = (int)param_1[1];
  uVar5 = *param_2;
  uVar1 = param_2[1];
  lVar10 = (long)iVar11;
  if (*(int *)((long)param_1 + 0xc) - iVar11 < 2) {
                    /* try { // try from 01167bb4 to 01167d73 has its CatchHandler @ 0116805c */
    FUN_009e6924(param_1,iVar11,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar11 + 2;
    *(undefined2 *)(*param_1 + lVar10) = 0;
  }
  local_e0 = (uint *)*param_1;
  local_d8 = CONCAT44(local_d8._4_4_,(int)param_1[1]);
  FUN_0104a664(&local_e0,iVar11,
               (uVar5 >> 1 & 1) << 8 | uVar1 & 0xf | (uVar5 & 1) << 4 | (uVar1 >> 4 & 7) << 5 |
               (uVar1 >> 7 & 0x1f) << 9,2);
  iVar12 = (int)param_1[1];
  uVar5 = param_2[8];
  iVar3 = (int)local_108;
  if (*(int *)((long)param_1 + 0xc) - iVar12 < 2) {
    FUN_009e6924(param_1,iVar12,0,0,2);
  }
  else {
    *(int *)(param_1 + 1) = iVar12 + 2;
    *(undefined2 *)(*param_1 + (long)iVar12) = 0;
  }
  local_e0 = (uint *)*param_1;
  local_d8._0_4_ = (int)param_1[1];
  FUN_0104a664(&local_e0,iVar12,iVar3 + uVar5 & 0xffff,2);
  local_e0 = param_2 + 2;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 4) {
    local_d8 = CONCAT44(local_d8._4_4_,4);
    FUN_008eb614(param_1,&local_e0);
  }
  else {
    local_70 = (int)param_1[1] + 4;
    local_78 = (uint **)*param_1;
    *(int *)(param_1 + 1) = local_70;
    local_d8 = CONCAT44(local_d8._4_4_,4);
    FUN_0070e430(&local_78,&local_e0);
  }
  local_e0 = param_2 + 3;
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < 0xc) {
    local_d8 = CONCAT44(local_d8._4_4_,0xc);
    FUN_008eb614(param_1,&local_e0);
  }
  else {
    local_70 = (int)param_1[1] + 0xc;
    local_78 = (uint **)*param_1;
    *(int *)(param_1 + 1) = local_70;
    local_d8 = CONCAT44(local_d8._4_4_,0xc);
    FUN_0070e430(&local_78,&local_e0);
  }
  uVar5 = param_2[8];
  local_e0 = *(uint **)(param_2 + 6);
  if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < (int)uVar5) {
    local_d8 = CONCAT44(local_d8._4_4_,uVar5);
    FUN_008eb614(param_1,&local_e0);
  }
  else {
    local_70 = (int)param_1[1] + uVar5;
    local_78 = (uint **)*param_1;
    *(int *)(param_1 + 1) = local_70;
    local_d8 = CONCAT44(local_d8._4_4_,uVar5);
    FUN_0070e430(&local_78,&local_e0);
  }
  if (param_3 != 0) {
    local_e0 = (uint *)(*param_1 + lVar10);
    local_d8._4_4_ = (undefined4)((ulong)local_d8 >> 0x20);
    local_d8._0_4_ = (int)param_1[1] - iVar11;
    FUN_0108bf14(param_3,&local_e0);
    FUN_0108d0a8(&local_78,param_3);
    uVar7 = FUN_0108be44(param_3);
    local_e0 = (uint *)(param_3 + 0x68);
    local_d8._0_4_ = 0x40;
    FUN_0108bf14(uVar7,&local_e0);
    FUN_0108be20(&local_e0);
    local_f0 = param_3 + 0xa8;
    local_e8 = 0x40;
    uVar7 = FUN_0108bf14(&local_e0,&local_f0);
    local_f8 = 0x14;
    local_100 = &local_78;
    FUN_0108bf14(uVar7,&local_100);
    FUN_0108d0a8(local_138);
    FUN_0108be68(&local_e0);
                    /* try { // try from 01167e44 to 01167e9f has its CatchHandler @ 01168054 */
    uVar6 = FUN_01166c2c(&local_110,8);
    uVar4 = local_108;
    local_d8._0_4_ = 0x14;
    local_e0 = local_138;
    FUN_01163e00(&local_110,(int)uVar6 + 4,uVar6 >> 0x20,&local_e0);
    iVar12 = (int)(uVar6 >> 0x20);
    uVar5 = iVar12 + 6;
    if (-1 < (int)(iVar12 + 3U)) {
      uVar5 = iVar12 + 3U;
    }
    FUN_01166dac(&local_110,uVar6,uVar4 & 0xffffffff,(uVar5 & 0xfffffffc) - iVar12);
    if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < (int)local_108) {
      local_e0 = local_110;
      local_d8 = CONCAT44(local_d8._4_4_,(int)local_108);
                    /* try { // try from 01167ec0 to 01167ecb has its CatchHandler @ 0116805c */
      FUN_008eb614(param_1,&local_e0);
    }
    else {
      local_70 = (int)param_1[1] + (int)local_108;
      local_78 = (uint **)*param_1;
      local_e0 = local_110;
      *(int *)(param_1 + 1) = local_70;
      local_d8 = CONCAT44(local_d8._4_4_,(int)local_108);
      FUN_0070e430(&local_78,&local_e0);
    }
  }
  local_e0 = (uint *)*param_1;
  local_d8._0_4_ = (int)param_1[1];
  FUN_0104a664(&local_e0,iVar11 + 2,(int)local_108 + param_2[8] + (int)local_118 & 0xffff,2);
  if ((param_4 & 1) != 0) {
    lVar9 = *param_1;
    lVar2 = param_1[1];
    FUN_01084e10(&local_78);
    local_e0 = (uint *)(lVar9 + lVar10);
    local_d8._0_4_ = (int)lVar2 - iVar11;
    FUN_01084e34(&local_78,&local_e0);
    uVar5 = FUN_01084e70();
    FUN_01084e1c(&local_78);
                    /* try { // try from 01167f7c to 01167f87 has its CatchHandler @ 0116804c */
    local_138[0] = uVar5 ^ 0x5354554e;
    FUN_01168e10(&local_120,local_138);
    if (*(int *)((long)param_1 + 0xc) - (int)param_1[1] < (int)local_118) {
      local_e0 = local_120;
      local_d8._0_4_ = (int)local_118;
                    /* try { // try from 01167fa8 to 01167fb3 has its CatchHandler @ 0116805c */
      FUN_008eb614(param_1,&local_e0);
    }
    else {
      local_70 = (int)param_1[1] + (int)local_118;
      local_78 = (uint **)*param_1;
      local_e0 = local_120;
      *(int *)(param_1 + 1) = local_70;
      local_d8._0_4_ = (int)local_118;
      FUN_0070e430(&local_78,&local_e0);
    }
  }
  uVar5 = local_118._4_4_;
  sVar8 = (size_t)(int)local_118._4_4_;
  local_118 = (ulong)local_118._4_4_ << 0x20;
  if (uVar5 != 0) {
    memset(local_120,0,sVar8);
  }
  if (local_120 != (uint *)0x0) {
    operator_delete__(local_120);
  }
  uVar5 = local_108._4_4_;
  sVar8 = (size_t)(int)local_108._4_4_;
  local_108 = (ulong)local_108._4_4_ << 0x20;
  if (uVar5 != 0) {
    memset(local_110,0,sVar8);
  }
  if (local_110 != (uint *)0x0) {
    operator_delete__(local_110);
  }
  return param_1;
}

