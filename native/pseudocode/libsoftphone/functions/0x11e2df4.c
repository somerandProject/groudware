// rea decompile_all
// name: FUN_011e2df4
// address: 0x11e2df4
// body: available
// range: 0x11e2df4-0x11e34f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011e2df4(char *param_1,int *param_2,char *param_3,char *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  char *pcVar11;
  int *local_1a0;
  undefined4 local_198;
  int **local_190;
  undefined4 local_188;
  int *local_180;
  undefined4 local_178;
  int *local_170;
  undefined4 local_168;
  int *local_160;
  undefined4 local_158;
  int *local_150;
  undefined4 local_148;
  undefined1 auStack_140 [8];
  undefined1 *local_138;
  int *local_130;
  int local_128;
  int *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  int **local_100;
  undefined4 local_f8;
  int *local_f0;
  undefined4 local_e8;
  int *local_e0;
  undefined4 local_d8;
  int *local_d0;
  undefined4 local_c8;
  int *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [8];
  undefined1 *local_a8;
  char *local_a0;
  undefined4 local_98;
  int *local_90;
  undefined4 local_88;
  int *local_80;
  int **local_78;
  int *local_70;
  int local_68;
  
  piVar1 = (int *)(param_1 + 8);
  *param_1 = '\x01';
  *(int **)(param_1 + 0x10) = piVar1;
                    /* try { // try from 011e2e34 to 011e2e43 has its CatchHandler @ 011e3544 */
  FUN_0109c290(piVar1,0,0);
  piVar2 = (int *)(param_1 + 0x18);
  *(int **)(param_1 + 0x20) = piVar2;
                    /* try { // try from 011e2e4c to 011e2e5b has its CatchHandler @ 011e3534 */
  FUN_0109c290(piVar2,0,0);
  if (*param_3 == '\0') {
    if (*param_4 == '\0') {
      uVar6 = FUN_011e356c(param_3,param_4);
      if ((uVar6 & 1) == 0) {
        piVar9 = (int *)(param_3 + 8);
        local_68 = *piVar9;
        local_70 = *(int **)(param_3 + 0x10);
        piVar10 = (int *)(param_4 + 8);
        iVar3 = *piVar10;
        local_80 = *(int **)(param_4 + 0x10);
        if (local_70 == piVar9) {
          local_68 = 1;
        }
        if (local_80 == piVar10) {
          iVar3 = 1;
        }
        local_78 = (int **)CONCAT44(local_78._4_4_,iVar3);
        cVar4 = FUN_0109c854(&local_70,&local_80);
        if (cVar4 == '\0') {
          return;
        }
        local_70 = *(int **)(param_4 + 0x10);
        *param_1 = '\0';
        local_68 = *(int *)(param_4 + 8);
        if (local_70 == piVar10) {
          local_68 = 1;
        }
                    /* try { // try from 011e3274 to 011e3303 has its CatchHandler @ 011e3550 */
        uVar7 = FUN_0109becc(piVar1,&local_70,0);
        local_90 = *(int **)(param_3 + 0x10);
        local_88 = *(undefined4 *)(param_3 + 8);
        if (local_90 == piVar9) {
          local_88 = 1;
        }
        FUN_011e2c3c(param_2,uVar7,&local_90);
        local_68 = *(int *)(param_4 + 0x18);
        local_70 = *(int **)(param_4 + 0x20);
        if (local_70 == (int *)(param_4 + 0x18)) {
          local_68 = 1;
        }
        uVar7 = FUN_0109becc(piVar2,&local_70,0);
        pcVar11 = param_3 + 0x18;
        local_98 = *(undefined4 *)pcVar11;
        local_a0 = *(char **)(param_3 + 0x20);
        if (local_a0 == pcVar11) {
          local_98 = 1;
        }
        FUN_011e2c3c(param_2,uVar7,&local_a0);
        local_70 = *(int **)(param_1 + 0x10);
        local_a8 = auStack_b0;
        local_68 = *(int *)(param_1 + 8);
        if (local_70 == piVar1) {
          local_68 = 1;
        }
                    /* try { // try from 011e3324 to 011e3333 has its CatchHandler @ 011e34f8 */
        FUN_0109becc(auStack_b0,&local_70,0);
        local_70 = *(int **)(param_2 + 2);
        local_68 = *param_2;
        if (local_70 == param_2) {
          local_68 = 1;
        }
                    /* try { // try from 011e334c to 011e337f has its CatchHandler @ 011e3500 */
        piVar8 = (int *)FUN_0109e590(auStack_b0,&local_70);
        local_70 = *(int **)(piVar8 + 2);
        local_68 = *piVar8;
        if (local_70 == piVar8) {
          local_68 = 1;
        }
        FUN_011b40a0(param_2,piVar2,&local_70);
        FUN_0109c34c(auStack_b0);
        local_70 = *(int **)(param_1 + 0x20);
        local_68 = *(int *)(param_1 + 0x18);
        if (local_70 == piVar2) {
          local_68 = 1;
        }
                    /* try { // try from 011e33a0 to 011e3427 has its CatchHandler @ 011e3550 */
        FUN_0109becc(piVar1,&local_70,0);
        local_c0 = *(int **)(param_1 + 0x10);
        local_b8 = *(undefined4 *)(param_1 + 8);
        if (local_c0 == piVar1) {
          local_b8 = 1;
        }
        FUN_011b40a0(param_2,piVar1,&local_c0);
        local_d0 = *(int **)(param_3 + 0x10);
        local_c8 = *(undefined4 *)(param_3 + 8);
        if (local_d0 == piVar9) {
          local_c8 = 1;
        }
        FUN_011e2c3c(param_2,piVar1,&local_d0);
        local_e0 = *(int **)(param_4 + 0x10);
        local_d8 = *(undefined4 *)(param_4 + 8);
        if (local_e0 == piVar10) {
          local_d8 = 1;
        }
        FUN_011e2c3c(param_2,piVar1,&local_e0);
        local_70 = *(int **)(param_3 + 0x10);
        local_78 = &local_80;
        local_68 = *(int *)(param_3 + 8);
        if (local_70 == piVar9) {
          local_68 = 1;
        }
                    /* try { // try from 011e3444 to 011e34cf has its CatchHandler @ 011e3520 */
        uVar7 = FUN_0109becc(&local_80,&local_70,0);
        local_f0 = *(int **)(param_1 + 0x10);
        local_e8 = *(undefined4 *)(param_1 + 8);
        if (local_f0 == piVar1) {
          local_e8 = 1;
        }
        FUN_011e2c3c(param_2,uVar7,&local_f0);
        local_100 = local_78;
        local_f8 = local_80._0_4_;
        if (local_78 == &local_80) {
          local_f8 = 1;
        }
        FUN_011b40a0(param_2,piVar2,&local_100);
        local_110 = *(char **)(param_3 + 0x20);
        local_108 = *(undefined4 *)(param_3 + 0x18);
        if (local_110 == pcVar11) {
          local_108 = 1;
        }
        FUN_011e2c3c(param_2,piVar2,&local_110);
      }
      else {
        piVar9 = (int *)(param_3 + 0x18);
        iVar3 = *piVar9;
        piVar10 = *(int **)(param_3 + 0x20);
        if (piVar10 == piVar9) {
          iVar3 = 1;
        }
        local_70 = piVar10;
        local_68 = iVar3;
        iVar5 = FUN_0109c3a4(&local_70);
        if ((iVar3 - iVar5 < 2) && (piVar10[iVar3 + -1] == 0)) {
          return;
        }
        *param_1 = '\0';
        piVar10 = (int *)(param_3 + 8);
        local_68 = *piVar10;
        local_70 = *(int **)(param_3 + 0x10);
        if (local_70 == piVar10) {
          local_68 = 1;
        }
        uVar7 = FUN_0109becc(piVar1,&local_70,0);
        local_120 = *(int **)(param_3 + 0x10);
        local_118 = *(undefined4 *)(param_3 + 8);
        if (local_120 == piVar10) {
          local_118 = 1;
        }
        FUN_011b40a0(param_2,uVar7,&local_120);
        FUN_011e3648(param_2,piVar1,3);
        local_130 = *(int **)(param_2 + 6);
        local_128 = param_2[4];
        if (local_130 == param_2 + 4) {
          local_128 = 1;
        }
        FUN_011e11e4(param_2,piVar1,&local_130);
        local_70 = *(int **)(param_3 + 0x20);
        local_68 = *(int *)(param_3 + 0x18);
        if (local_70 == piVar9) {
          local_68 = 1;
        }
        uVar7 = FUN_0109becc(piVar2,&local_70,0);
        FUN_011e3648(param_2,uVar7,2);
        local_70 = *(int **)(param_1 + 0x20);
        local_138 = auStack_140;
        local_68 = *(int *)(param_1 + 0x18);
        if (local_70 == piVar2) {
          local_68 = 1;
        }
                    /* try { // try from 011e305c to 011e306b has its CatchHandler @ 011e34fc */
        FUN_0109becc(auStack_140,&local_70,0);
        local_70 = *(int **)(param_2 + 2);
        local_68 = *param_2;
        if (local_70 == param_2) {
          local_68 = 1;
        }
                    /* try { // try from 011e3084 to 011e30b7 has its CatchHandler @ 011e3510 */
        piVar8 = (int *)FUN_0109e590(auStack_140,&local_70);
        local_70 = *(int **)(piVar8 + 2);
        local_68 = *piVar8;
        if (local_70 == piVar8) {
          local_68 = 1;
        }
        FUN_011b40a0(param_2,piVar1,&local_70);
        FUN_0109c34c(auStack_140);
        local_70 = *(int **)(param_1 + 0x10);
        local_68 = *(int *)(param_1 + 8);
        if (local_70 == piVar1) {
          local_68 = 1;
        }
                    /* try { // try from 011e30d8 to 011e315f has its CatchHandler @ 011e3550 */
        FUN_0109becc(piVar2,&local_70,0);
        local_150 = *(int **)(param_1 + 0x10);
        local_148 = *(undefined4 *)(param_1 + 8);
        if (local_150 == piVar1) {
          local_148 = 1;
        }
        FUN_011b40a0(param_2,piVar1,&local_150);
        local_160 = *(int **)(param_3 + 0x10);
        local_158 = *(undefined4 *)(param_3 + 8);
        if (local_160 == piVar10) {
          local_158 = 1;
        }
        FUN_011e2c3c(param_2,piVar1,&local_160);
        local_170 = *(int **)(param_3 + 0x10);
        local_168 = *(undefined4 *)(param_3 + 8);
        if (local_170 == piVar10) {
          local_168 = 1;
        }
        FUN_011e2c3c(param_2,piVar1,&local_170);
        local_70 = *(int **)(param_3 + 0x10);
        local_78 = &local_80;
        local_68 = *(int *)(param_3 + 8);
        if (local_70 == piVar10) {
          local_68 = 1;
        }
                    /* try { // try from 011e317c to 011e3207 has its CatchHandler @ 011e3524 */
        uVar7 = FUN_0109becc(&local_80,&local_70,0);
        local_180 = *(int **)(param_1 + 0x10);
        local_178 = *(undefined4 *)(param_1 + 8);
        if (local_180 == piVar1) {
          local_178 = 1;
        }
        FUN_011e2c3c(param_2,uVar7,&local_180);
        local_190 = local_78;
        local_188 = local_80._0_4_;
        if (local_78 == &local_80) {
          local_188 = 1;
        }
        FUN_011b40a0(param_2,piVar2,&local_190);
        local_1a0 = *(int **)(param_3 + 0x20);
        local_198 = *(undefined4 *)(param_3 + 0x18);
        if (local_1a0 == piVar9) {
          local_198 = 1;
        }
        FUN_011e2c3c(param_2,piVar2,&local_1a0);
      }
      FUN_0109c34c(&local_80);
    }
    else {
      *param_1 = '\0';
      local_68 = *(int *)(param_3 + 8);
      local_70 = *(int **)(param_3 + 0x10);
      if (local_70 == (int *)(param_3 + 8)) {
        local_68 = 1;
      }
      FUN_0109becc(piVar1,&local_70,0);
      local_68 = *(int *)(param_3 + 0x18);
      local_70 = *(int **)(param_3 + 0x20);
      if (local_70 == (int *)(param_3 + 0x18)) {
        local_68 = 1;
      }
      FUN_0109becc(piVar2,&local_70,0);
    }
  }
  else {
    *param_1 = *param_4;
    local_68 = *(int *)(param_4 + 8);
    local_70 = *(int **)(param_4 + 0x10);
    if (local_70 == (int *)(param_4 + 8)) {
      local_68 = 1;
    }
                    /* try { // try from 011e2e88 to 011e303b has its CatchHandler @ 011e3550 */
    FUN_0109becc(piVar1,&local_70,0);
    local_68 = *(int *)(param_4 + 0x18);
    local_70 = *(int **)(param_4 + 0x20);
    if (local_70 == (int *)(param_4 + 0x18)) {
      local_68 = 1;
    }
    FUN_0109becc(piVar2,&local_70,0);
  }
  return;
}

