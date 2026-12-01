// rea decompile_all
// name: FUN_011b3ce4
// address: 0x11b3ce4
// body: available
// range: 0x11b3ce4-0x11b4053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_011b3ce4(code *param_1,int *param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *local_f0;
  int local_e8;
  int local_e0 [2];
  int *local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  long local_c0;
  int local_b8;
  int local_b0 [2];
  int *local_a8;
  long local_a0;
  int local_98;
  int local_90 [2];
  int *local_88;
  int *local_80;
  int local_78;
  int *local_70;
  int local_68;
  int *local_60;
  int local_58;
  
  local_80 = *(int **)(param_3 + 2);
  local_78 = *param_3;
  if (local_80 == param_3) {
    local_78 = 1;
  }
  iVar4 = FUN_0109c414(&local_80);
  local_88 = local_90;
  uVar6 = iVar4 + 0xe;
  if (-1 < (int)(iVar4 + 7U)) {
    uVar6 = iVar4 + 7U;
  }
  iVar2 = (uVar6 & 0xfffffff8) + 0x3f;
  iVar5 = (uVar6 & 0xfffffff8) + 0x5e;
  if (-1 < iVar2) {
    iVar5 = iVar2;
  }
  iVar5 = iVar5 >> 5;
  if (iVar4 < 1) {
    iVar4 = 4;
  }
  else {
                    /* try { // try from 011b3d64 to 011b3d6f has its CatchHandler @ 011b4074 */
    FUN_0109c300(&local_60,iVar5);
    FUN_0109c0bc(&local_60,local_90);
    FUN_0109c34c(&local_60);
    iVar4 = 4;
    if (local_88 != local_90) {
      iVar4 = local_90[0] << 2;
    }
    piVar9 = local_88;
    if (iVar4 == 0) goto LAB_011b3dc0;
  }
  piVar9 = local_88;
  memset(local_88,0xff,(long)iVar4);
LAB_011b3dc0:
  iVar2 = (int)uVar6 >> 3;
  if (iVar4 - iVar2 != 0) {
    memset(piVar9,0,(long)(iVar4 - iVar2));
  }
  piVar9 = *(int **)(param_2 + 2);
  iVar8 = *param_2;
  iVar4 = iVar8;
  if (piVar9 == param_2) {
    iVar4 = 1;
  }
  if (iVar4 < iVar5) {
                    /* try { // try from 011b3df4 to 011b3dff has its CatchHandler @ 011b4058 */
    FUN_0109c300(&local_60,iVar5);
    FUN_0109c0bc(&local_60,param_2);
    FUN_0109c34c(&local_60);
    piVar9 = *(int **)(param_2 + 2);
    iVar8 = *param_2;
  }
  iVar4 = 4;
  if (piVar9 != param_2) {
    iVar4 = iVar8 << 2;
  }
  if (iVar4 != 0) {
    memset(piVar9,0,(long)iVar4);
  }
  local_60 = *(int **)(param_3 + 2);
  local_58 = *param_3;
  if (local_60 == param_3) {
    local_58 = 1;
  }
  local_68 = local_90[0];
  if (local_88 == local_90) {
    local_68 = 1;
  }
  local_70 = local_88;
  lVar1 = (long)piVar9 + (long)(iVar4 - iVar2);
  cVar3 = FUN_0109c854(&local_60,&local_70);
  if (cVar3 == '\0') {
                    /* try { // try from 011b4024 to 011b402b has its CatchHandler @ 011b4054 */
    local_a0 = lVar1;
    local_98 = iVar2;
    (*param_1)(&local_a0);
  }
  else {
    local_60 = *(int **)(param_3 + 2);
    iVar4 = *param_3;
    if (local_60 == param_3) {
      iVar4 = 1;
    }
    local_58 = iVar4;
    iVar5 = FUN_0109c3a4(&local_60);
    local_60 = *(int **)(param_3 + 2);
    local_58 = *param_3;
    if (local_60 == param_3) {
      local_58 = 1;
    }
                    /* try { // try from 011b3ed4 to 011b3edf has its CatchHandler @ 011b4070 */
    FUN_0109becc(param_3,&local_60,(iVar4 - iVar5) * 0x20 + 0x20);
    local_60 = *(int **)(param_3 + 2);
    local_58 = *param_3;
    if (local_60 == param_3) {
      local_58 = 1;
    }
    FUN_0109ceec(&local_70,&local_60,1);
    local_60 = *(int **)(param_3 + 2);
    local_58 = *param_3;
    if (local_60 == param_3) {
      local_58 = 1;
    }
                    /* try { // try from 011b3f28 to 011b3f37 has its CatchHandler @ 011b4060 */
    local_a8 = local_b0;
    FUN_0109becc(local_b0,&local_60,0);
    local_60 = local_a8;
    if (local_a8 == local_b0) {
      local_b0[0] = 1;
    }
                    /* try { // try from 011b3f50 to 011b3f5f has its CatchHandler @ 011b405c */
    local_58 = local_b0[0];
    FUN_0109dd14(local_90,&local_60);
    FUN_0109c34c(local_b0);
    do {
                    /* try { // try from 011b3f74 to 011b3f7b has its CatchHandler @ 011b408c */
      local_c0 = lVar1;
      local_b8 = iVar2;
      (*param_1)(&local_c0);
      local_60 = local_88;
      local_58 = local_90[0];
      if (local_88 == local_90) {
        local_58 = 1;
      }
                    /* try { // try from 011b3f98 to 011b3fa7 has its CatchHandler @ 011b407c */
      local_d8 = local_e0;
      FUN_0109becc(local_e0,&local_60,0);
      local_60 = local_d8;
      local_58 = local_e0[0];
      if (local_d8 == local_e0) {
        local_58 = 1;
      }
                    /* try { // try from 011b3fc0 to 011b3fcb has its CatchHandler @ 011b4078 */
      puVar7 = (undefined4 *)FUN_0109dd14(param_2,&local_60);
      local_d0 = *(undefined4 **)(puVar7 + 2);
      local_c8 = *puVar7;
      local_f0 = *(int **)(param_3 + 2);
      local_e8 = *param_3;
      if (local_d0 == puVar7) {
        local_c8 = 1;
      }
      if (local_f0 == param_3) {
        local_e8 = 1;
      }
      uVar6 = FUN_0109c854(&local_d0,&local_f0);
      FUN_0109c34c(local_e0);
    } while ((uVar6 >> 7 & 1) == 0);
  }
  FUN_0109c34c(local_90);
  return param_2;
}

