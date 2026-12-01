// rea decompile_all
// name: FUN_011e2360
// address: 0x11e2360
// body: available
// range: 0x11e2360-0x11e2713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_011e2360(undefined8 param_1,int *param_2,int *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *local_e0;
  int local_d8;
  int local_d0 [2];
  int *local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  int local_b0 [2];
  int *local_a8;
  int local_a0 [2];
  int *local_98;
  int *local_90;
  int local_88;
  int *local_80;
  int local_78;
  int *local_70;
  int local_68;
  
  local_90 = *(int **)(param_3 + 2);
  local_88 = *param_3;
  if (local_90 == param_3) {
    local_88 = 1;
  }
  iVar3 = FUN_0109c414(&local_90);
  uVar5 = iVar3 + 0xe;
  if (-1 < (int)(iVar3 + 7U)) {
    uVar5 = iVar3 + 7U;
  }
  local_98 = local_a0;
  iVar10 = (uVar5 & 0xfffffff8) + 0x3f;
  iVar11 = (uVar5 & 0xfffffff8) + 0x5e;
  if (-1 < iVar10) {
    iVar11 = iVar10;
  }
  iVar11 = iVar11 >> 5;
  if (iVar3 < 1) {
    iVar10 = 4;
  }
  else {
                    /* try { // try from 011e23e8 to 011e23f3 has its CatchHandler @ 011e2730 */
    FUN_0109c300(&local_70,iVar11);
    FUN_0109c0bc(&local_70,local_a0);
    FUN_0109c34c(&local_70);
    iVar10 = 4;
    if (local_98 != local_a0) {
      iVar10 = local_a0[0] << 2;
    }
    piVar8 = local_98;
    if (iVar10 == 0) goto LAB_011e2444;
  }
  piVar8 = local_98;
  memset(local_98,0xff,(long)iVar10);
LAB_011e2444:
  iVar9 = (int)uVar5 >> 3;
  if (iVar10 - iVar9 != 0) {
    memset(piVar8,0,(long)(iVar10 - iVar9));
  }
  piVar8 = *(int **)(param_2 + 2);
  iVar4 = *param_2;
  iVar10 = iVar4;
  if (piVar8 == param_2) {
    iVar10 = 1;
  }
  if (iVar10 < iVar11) {
                    /* try { // try from 011e2478 to 011e2483 has its CatchHandler @ 011e2714 */
    FUN_0109c300(&local_70,iVar11);
    FUN_0109c0bc(&local_70,param_2);
    FUN_0109c34c(&local_70);
    piVar8 = *(int **)(param_2 + 2);
    iVar4 = *param_2;
  }
  iVar10 = 4;
  if (piVar8 != param_2) {
    iVar10 = iVar4 << 2;
  }
  if (iVar10 != 0) {
    memset(piVar8,0,(long)iVar10);
  }
  local_70 = *(int **)(param_3 + 2);
  local_68 = *param_3;
  if (local_70 == param_3) {
    local_68 = 1;
  }
  local_80 = local_98;
  local_78 = local_a0[0];
  if (local_98 == local_a0) {
    local_78 = 1;
  }
  cVar1 = FUN_0109c854(&local_70,&local_80);
  if (cVar1 == '\0') {
    if (0xe < iVar3 + 0xeU) {
      puVar7 = (undefined1 *)((long)piVar8 + (long)iVar10);
      do {
                    /* try { // try from 011e26d0 to 011e26db has its CatchHandler @ 011e2734 */
        puVar7 = puVar7 + -1;
        uVar2 = FUN_012025c0(param_1,0xff);
        iVar9 = iVar9 + -1;
        *puVar7 = uVar2;
      } while (iVar9 != 0);
    }
  }
  else {
    local_70 = *(int **)(param_3 + 2);
    iVar11 = *param_3;
    if (local_70 == param_3) {
      iVar11 = 1;
    }
    local_68 = iVar11;
    iVar4 = FUN_0109c3a4(&local_70);
    local_70 = *(int **)(param_3 + 2);
    local_68 = *param_3;
    if (local_70 == param_3) {
      local_68 = 1;
    }
                    /* try { // try from 011e2550 to 011e255b has its CatchHandler @ 011e272c */
    FUN_0109becc(param_3,&local_70,(iVar11 - iVar4) * 0x20 + 0x20);
    local_70 = *(int **)(param_3 + 2);
    local_68 = *param_3;
    if (local_70 == param_3) {
      local_68 = 1;
    }
    FUN_0109ceec(&local_80,&local_70,1);
    local_70 = *(int **)(param_3 + 2);
    local_68 = *param_3;
    if (local_70 == param_3) {
      local_68 = 1;
    }
                    /* try { // try from 011e25a4 to 011e25b3 has its CatchHandler @ 011e271c */
    local_a8 = local_b0;
    FUN_0109becc(local_b0,&local_70,0);
    local_70 = local_a8;
    if (local_a8 == local_b0) {
      local_b0[0] = 1;
    }
                    /* try { // try from 011e25cc to 011e25db has its CatchHandler @ 011e2718 */
    local_68 = local_b0[0];
    FUN_0109dd14(local_a0,&local_70);
    FUN_0109c34c(local_b0);
    do {
      if (0xe < iVar3 + 0xeU) {
        iVar11 = iVar9;
        puVar7 = (undefined1 *)((long)piVar8 + (long)iVar10);
        do {
                    /* try { // try from 011e2604 to 011e260f has its CatchHandler @ 011e274c */
          puVar7 = puVar7 + -1;
          uVar2 = FUN_012025c0(param_1,0xff);
          iVar11 = iVar11 + -1;
          *puVar7 = uVar2;
        } while (iVar11 != 0);
      }
      local_70 = local_98;
      local_68 = local_a0[0];
      if (local_98 == local_a0) {
        local_68 = 1;
      }
                    /* try { // try from 011e2638 to 011e2647 has its CatchHandler @ 011e273c */
      local_c8 = local_d0;
      FUN_0109becc(local_d0,&local_70,0);
      local_70 = local_c8;
      local_68 = local_d0[0];
      if (local_c8 == local_d0) {
        local_68 = 1;
      }
                    /* try { // try from 011e2660 to 011e266b has its CatchHandler @ 011e2738 */
      puVar6 = (undefined4 *)FUN_0109dd14(param_2,&local_70);
      local_c0 = *(undefined4 **)(puVar6 + 2);
      local_b8 = *puVar6;
      local_e0 = *(int **)(param_3 + 2);
      local_d8 = *param_3;
      if (local_c0 == puVar6) {
        local_b8 = 1;
      }
      if (local_e0 == param_3) {
        local_d8 = 1;
      }
      uVar5 = FUN_0109c854(&local_c0,&local_e0);
      FUN_0109c34c(local_d0);
    } while ((uVar5 >> 7 & 1) == 0);
  }
  FUN_0109c34c(local_a0);
  return param_2;
}

