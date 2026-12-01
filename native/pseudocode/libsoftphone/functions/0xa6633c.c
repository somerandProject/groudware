// rea decompile_all
// name: FUN_00a6633c
// address: 0xa6633c
// body: available
// range: 0xa6633c-0xa66c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a6633c(undefined8 *param_1,long param_2,int param_3,long *param_4,long param_5,
                 long param_6,long *param_7)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 *puVar15;
  double dVar16;
  undefined8 uVar17;
  undefined8 local_200;
  undefined8 uStack_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined *local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  char **local_170;
  undefined4 local_168;
  char *local_160;
  ulong uStack_158;
  char *local_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined4 local_120;
  undefined8 *local_118;
  undefined8 local_110;
  undefined4 *local_108;
  undefined4 local_100;
  undefined4 *local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  void *local_c8;
  undefined4 local_c0;
  undefined1 local_b8;
  undefined6 local_b0;
  undefined2 uStack_aa;
  int iStack_a8;
  undefined2 uStack_a4;
  undefined2 uStack_a2;
  undefined8 local_a0;
  char *local_90;
  ulong uStack_88;
  
  local_e0 = 0;
  local_e8 = 0;
  local_f0 = *(undefined4 *)(param_2 + 0x28);
  local_f8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x20) != (undefined4 *)0x0) {
    local_f8 = *(undefined4 **)(param_2 + 0x20);
  }
                    /* try { // try from 00a663b0 to 00a663b7 has its CatchHandler @ 00a66c94 */
  lVar8 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_f8);
  if (lVar8 != 0) {
    local_160 = "username";
    uStack_158 = CONCAT44(uStack_158._4_4_,8);
                    /* try { // try from 00a663d8 to 00a663fb has its CatchHandler @ 00a66c90 */
    uVar6 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_160,0xffffffff);
    if (((int)uVar6 < 0) ||
       (lVar9 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar6 * 8), lVar9 == 0)) {
      lVar9 = FUN_0122c33c();
    }
    pcVar13 = *(char **)(lVar9 + 8);
    uVar1 = *(undefined4 *)(pcVar13 + -4);
    pcVar14 = "";
    if (pcVar13 != (char *)0x0) {
      pcVar14 = pcVar13;
    }
    iStack_a8 = 4;
    local_b0 = 0x28cdd2;
    uStack_aa = 0;
                    /* try { // try from 00a66420 to 00a6646f has its CatchHandler @ 00a66ca4 */
    piVar10 = (int *)FUN_0073a84c(&local_e8,&local_b0);
    if (*piVar10 != 1) {
      if (*piVar10 - 1U < 3) {
        FUN_01096c14(piVar10);
      }
      *piVar10 = 1;
      *(int **)(piVar10 + 2) = piVar10 + 5;
      piVar10[4] = 0;
      piVar10[5] = 0;
    }
    uStack_158 = CONCAT44(uStack_158._4_4_,uVar1);
    local_160 = pcVar14;
    FUN_0121cc9c(piVar10 + 2,&local_160);
  }
                    /* try { // try from 00a66478 to 00a66487 has its CatchHandler @ 00a66c8c */
  FUN_0121c350(&local_b0,*param_7 + 0x48,0,0x7fffffff);
                    /* try { // try from 00a66488 to 00a66497 has its CatchHandler @ 00a66c88 */
  FUN_010832b0(&local_160,&local_b0);
  FUN_0121c4d4(&local_b0);
  iStack_a8 = 2;
  local_b0 = 0x286bf2;
  uStack_aa = 0;
                    /* try { // try from 00a664b4 to 00a66503 has its CatchHandler @ 00a66cc0 */
  piVar10 = (int *)FUN_0073a84c(&local_e8,&local_b0);
  if (*piVar10 != 1) {
    if (*piVar10 - 1U < 3) {
      FUN_01096c14(piVar10);
    }
    *piVar10 = 1;
    *(int **)(piVar10 + 2) = piVar10 + 5;
    piVar10[4] = 0;
    piVar10[5] = 0;
  }
  FUN_0121cbc8(piVar10 + 2,&uStack_158,0,0x7fffffff);
  FUN_0121c4d4(&uStack_158);
  iVar7 = *(int *)(*param_7 + 0x30);
  if (iVar7 == 0) {
    local_c8 = (void *)0x0;
  }
  else {
    pcVar14 = *(char **)(*param_7 + 0x28);
    uStack_158 = CONCAT44(uStack_158._4_4_,iVar7);
    local_160 = "";
    if (pcVar14 != (char *)0x0) {
      local_160 = pcVar14;
    }
                    /* try { // try from 00a66530 to 00a6653b has its CatchHandler @ 00a66c74 */
    FUN_0096c0d4(&local_c8,&local_160);
  }
  pvVar4 = local_c8;
  uStack_158 = 2;
  local_160 = "id";
                    /* try { // try from 00a66560 to 00a665ab has its CatchHandler @ 00a66ca8 */
  iVar7 = FUN_006b734c((long)local_c8 + 0x38,&local_160);
  bVar5 = iVar7 != *(int *)((long)pvVar4 + 0x40);
  lVar9 = 0;
  if (bVar5) {
    lVar9 = *(long *)((long)pvVar4 + 0x38) + (long)iVar7 * 0x28 + 0x10;
  }
  puVar15 = &DAT_0145a308;
  if (bVar5) {
    puVar15 = (undefined8 *)(lVar9 + 8);
  }
  FUN_0121c350(&local_b0,puVar15,0,0x7fffffff);
  pvVar4 = local_c8;
  if (local_c8 != (void *)0x0) {
    if (*(int *)((long)local_c8 + 100) == 2) {
                    /* try { // try from 00a665c0 to 00a665c7 has its CatchHandler @ 00a66c48 */
      FUN_0096bf10(local_c8);
    }
    iVar7 = *(int *)((long)pvVar4 + 0x68);
    iVar3 = iVar7 + -1;
    *(int *)((long)pvVar4 + 0x68) = iVar3;
    if (iVar3 == 0 || iVar7 < 1) {
      FUN_0096cc04(pvVar4);
      operator_delete(pvVar4);
    }
  }
  if (iStack_a8 != 0) {
    uStack_158 = CONCAT44(uStack_158._4_4_,9);
    local_160 = "stream_id";
                    /* try { // try from 00a66604 to 00a66653 has its CatchHandler @ 00a66c98 */
    piVar10 = (int *)FUN_0073a84c(&local_e8,&local_160);
    if (*piVar10 != 1) {
      if (*piVar10 - 1U < 3) {
        FUN_01096c14(piVar10);
      }
      *piVar10 = 1;
      *(int **)(piVar10 + 2) = piVar10 + 5;
      piVar10[4] = 0;
      piVar10[5] = 0;
    }
    FUN_0121cbc8(piVar10 + 2,&local_b0,0,0x7fffffff);
  }
  FUN_0121c4d4(&local_b0);
  pcVar14 = (char *)*param_4;
  lVar9 = param_4[1];
  iStack_a8 = 10;
  local_b0 = 0x2a830a;
  uStack_aa = 0;
                    /* try { // try from 00a66678 to 00a666c7 has its CatchHandler @ 00a66cb8 */
  piVar10 = (int *)FUN_0073a84c(&local_e8,&local_b0);
  if (*piVar10 != 1) {
    if (*piVar10 - 1U < 3) {
      FUN_01096c14(piVar10);
    }
    *piVar10 = 1;
    *(int **)(piVar10 + 2) = piVar10 + 5;
    piVar10[4] = 0;
    piVar10[5] = 0;
  }
  uStack_158 = CONCAT44(uStack_158._4_4_,(int)lVar9);
  local_160 = pcVar14;
  FUN_0121cc9c(piVar10 + 2,&local_160);
  if (lVar8 != 0) {
    local_160 = "customImdnProperties";
    uStack_158 = CONCAT44(uStack_158._4_4_,0x14);
                    /* try { // try from 00a666e4 to 00a66707 has its CatchHandler @ 00a66c84 */
    uVar6 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_160,0xffffffff);
    if (((int)uVar6 < 0) ||
       (lVar9 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar6 * 8), lVar9 == 0)) {
      lVar9 = FUN_0122c33c();
    }
    iVar7 = *(int *)(*(char **)(lVar9 + 8) + -4);
    if (iVar7 != 0) {
      uStack_158 = CONCAT44(uStack_158._4_4_,iVar7);
                    /* try { // try from 00a66720 to 00a6673f has its CatchHandler @ 00a66c60 */
      local_160 = *(char **)(lVar9 + 8);
      FUN_00bb0fc4(&local_108,DAT_014693a0,1,1,&local_160,lVar8,0);
      local_118 = (undefined8 *)0x0;
      local_110 = 0;
      local_130 = 1;
      local_128 = &DAT_002bc31a;
      if (local_108 != (undefined4 *)0x0) {
        local_128 = local_108;
      }
      local_138 = &DAT_002ba3b1;
      local_120 = local_100;
                    /* try { // try from 00a6676c to 00a66783 has its CatchHandler @ 00a66c58 */
      FUN_0121bcdc(&local_118,&local_128,&local_138,0x7fffffff,1);
      if ((int)local_110 != 0) {
        lVar8 = (long)(int)local_110 << 4;
        puVar15 = local_118;
        do {
          local_160 = (char *)0x0;
          uStack_158 = uStack_158 & 0xffffffff00000000;
          local_150 = (char *)0x0;
          uStack_148 = 0;
          local_168 = 2;
          uStack_178 = puVar15[1];
          local_180 = *puVar15;
          local_190 = &DAT_0029ee07;
          local_188 = 1;
                    /* try { // try from 00a66820 to 00a66833 has its CatchHandler @ 00a66cdc */
          local_170 = &local_160;
          iVar7 = FUN_0121c0a4(&local_170,&local_180,&local_190,1);
          if (iVar7 == 2) {
            uStack_88 = CONCAT44(uStack_144,uStack_148);
            local_d0 = 0;
            local_cc[0] = 0;
            local_90 = local_150;
            local_c8 = (void *)0x0;
            local_c0 = 0;
            local_b8 = 0;
                    /* try { // try from 00a6685c to 00a66897 has its CatchHandler @ 00a66cf8 */
            local_d8 = local_cc;
            puVar11 = (undefined8 *)FUN_01223c54(&local_c8);
            local_a0 = puVar11[2];
            uVar12 = puVar11[1];
            iStack_a8 = (int)uVar12;
            uStack_a4 = (undefined2)((ulong)uVar12 >> 0x20);
            uStack_a2 = (undefined2)((ulong)uVar12 >> 0x30);
            local_b0 = (undefined6)*puVar11;
            uStack_aa = (undefined2)((ulong)*puVar11 >> 0x30);
            uVar12 = FUN_01223d98(&local_d8,&local_90,&local_b0);
            FUN_0121c350(auStack_1a0,uVar12,0,0x7fffffff);
            FUN_0121c4d4(&local_d8);
            local_d0 = 0;
            local_cc[0] = 0;
            uStack_88 = uStack_158;
            local_90 = local_160;
            local_c8 = (void *)0x0;
            local_c0 = 0;
            local_b8 = 0;
                    /* try { // try from 00a668c0 to 00a668fb has its CatchHandler @ 00a66ce4 */
            local_d8 = local_cc;
            puVar11 = (undefined8 *)FUN_01223c54(&local_c8);
            local_a0 = puVar11[2];
            uVar12 = puVar11[1];
            iStack_a8 = (int)uVar12;
            uStack_a4 = (undefined2)((ulong)uVar12 >> 0x20);
            uStack_a2 = (undefined2)((ulong)uVar12 >> 0x30);
            local_b0 = (undefined6)*puVar11;
            uStack_aa = (undefined2)((ulong)*puVar11 >> 0x30);
            uVar12 = FUN_01223d98(&local_d8,&local_90,&local_b0);
            FUN_0121c350(auStack_1b0,uVar12,0,0x7fffffff);
            FUN_0121c4d4(&local_d8);
                    /* try { // try from 00a66904 to 00a6692f has its CatchHandler @ 00a66cd0 */
            piVar10 = (int *)FUN_009018c4(&local_e8,auStack_1b0);
            if (*piVar10 != 1) {
              if (*piVar10 - 1U < 3) {
                FUN_01096c14(piVar10);
              }
              *piVar10 = 1;
              *(int **)(piVar10 + 2) = piVar10 + 5;
              piVar10[4] = 0;
              piVar10[5] = 0;
            }
            FUN_0121cd54(piVar10 + 2,auStack_1a0,0,0x7fffffff);
            FUN_0121c4d4(auStack_1b0);
            FUN_0121c4d4(auStack_1a0);
          }
          puVar15 = puVar15 + 2;
          lVar8 = lVar8 + -0x10;
        } while (lVar8 != 0);
        if ((int)local_110 != 0) {
          local_110 = local_110 & 0xffffffff00000000;
        }
      }
      if (local_110._4_4_ != 0) {
        memset(local_118,0,(long)local_110._4_4_ << 4);
      }
      if (local_118 != (undefined8 *)0x0) {
        operator_delete__(local_118);
      }
      FUN_0121c4d4(&local_108);
    }
  }
  if (param_3 == 1) {
    uStack_158 = CONCAT44(uStack_158._4_4_,0x14);
    local_160 = "display-notification";
                    /* try { // try from 00a66ac8 to 00a66ad3 has its CatchHandler @ 00a66c4c */
    uVar12 = FUN_0073a84c(&local_e8,&local_160);
    local_1e0 = "status";
    local_1d8 = 6;
                    /* try { // try from 00a66af0 to 00a66b47 has its CatchHandler @ 00a66c78 */
    piVar10 = (int *)FUN_009017d4(uVar12,&local_1e0);
    if (*piVar10 != 1) {
      if (*piVar10 - 1U < 3) {
        FUN_01096c14(piVar10);
      }
      *piVar10 = 1;
      *(int **)(piVar10 + 2) = piVar10 + 5;
      piVar10[4] = 0;
      piVar10[5] = 0;
    }
    local_160 = "displayed";
    uStack_158 = CONCAT44(uStack_158._4_4_,9);
    FUN_0121cc9c(piVar10 + 2,&local_160);
    if (*(char *)(param_6 + 0xf) == '\0') {
      uVar17 = *(undefined8 *)(param_6 + 7U & 0xfffffffffffffff8);
      local_1e8 = 10;
      local_1f0 = "clock_diff";
                    /* try { // try from 00a66b70 to 00a66b9f has its CatchHandler @ 00a66c44 */
      piVar10 = (int *)FUN_009017d4(uVar12,&local_1f0);
      if (*piVar10 != 6) {
        if (*piVar10 - 1U < 3) {
          FUN_01096c14(piVar10);
        }
        *piVar10 = 6;
      }
      *(undefined8 *)(piVar10 + 2) = uVar17;
    }
  }
  else if (param_3 == 0) {
    uStack_158 = CONCAT44(uStack_158._4_4_,0x15);
    local_160 = "delivery-notification";
                    /* try { // try from 00a66994 to 00a6699f has its CatchHandler @ 00a66c54 */
    uVar12 = FUN_0073a84c(&local_e8,&local_160);
    local_1c0 = "status";
    local_1b8 = 6;
                    /* try { // try from 00a669b8 to 00a66a13 has its CatchHandler @ 00a66c7c */
    piVar10 = (int *)FUN_009017d4(uVar12,&local_1c0);
    if (*piVar10 != 1) {
      if (*piVar10 - 1U < 3) {
        FUN_01096c14(piVar10);
      }
      *piVar10 = 1;
      *(int **)(piVar10 + 2) = piVar10 + 5;
      piVar10[4] = 0;
      piVar10[5] = 0;
    }
    local_160 = "delivered";
    uStack_158 = CONCAT44(uStack_158._4_4_,9);
    FUN_0121cc9c(piVar10 + 2,&local_160);
    iStack_a8 = 0;
    uStack_a4 = 0;
    local_b0 = 0;
    uStack_aa = 0;
    if (*(char *)(param_5 + 0xf) == '\0') {
      dVar16 = *(double *)(param_5 + 7U & 0xfffffffffffffff8);
      cVar2 = *(char *)(param_6 + 0xf);
    }
    else {
                    /* try { // try from 00a66a24 to 00a66a37 has its CatchHandler @ 00a66c70 */
      dVar16 = (double)FUN_012374b4();
      cVar2 = *(char *)(param_6 + 0xf);
    }
    if (cVar2 == '\0') {
      dVar16 = dVar16 + *(double *)(param_6 + 7U & 0xfffffffffffffff8);
    }
    FUN_012370e8(dVar16,&local_b0);
                    /* try { // try from 00a66a38 to 00a66a43 has its CatchHandler @ 00a66c50 */
    FUN_01221fa0(&local_160,&local_b0);
    local_1c8 = 8;
    local_1d0 = "datetime";
                    /* try { // try from 00a66a58 to 00a66a83 has its CatchHandler @ 00a66c64 */
    piVar10 = (int *)FUN_009017d4(uVar12,&local_1d0);
    if (*piVar10 != 1) {
      if (*piVar10 - 1U < 3) {
        FUN_01096c14(piVar10);
      }
      *piVar10 = 1;
      *(int **)(piVar10 + 2) = piVar10 + 5;
      piVar10[4] = 0;
      piVar10[5] = 0;
    }
    FUN_0121cd54(piVar10 + 2,&local_160,0,0x7fffffff);
    FUN_0121c4d4(&local_160);
  }
  local_200 = 0;
  uStack_1f8 = 0;
                    /* try { // try from 00a66bb0 to 00a66bc3 has its CatchHandler @ 00a66c80 */
  FUN_010992a8(&local_160,&local_e8,&local_200);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,&local_160);
  FUN_0121c4d4(&local_150);
  FUN_0121c4d4(&local_160);
  FUN_006772d4(&local_e8);
  return;
}

