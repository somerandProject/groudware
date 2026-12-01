// rea decompile_all
// name: FUN_00accf74
// address: 0xaccf74
// body: available
// range: 0xaccf74-0xacd633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00accf74(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  int *piVar9;
  char *pcVar10;
  long lVar11;
  char *pcVar12;
  undefined4 *puVar13;
  uint uVar14;
  void *pvVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined7 uStack_1d8;
  undefined1 uStack_1d1;
  undefined7 uStack_1d0;
  char local_1c9;
  undefined4 *local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined4 *local_1b0;
  undefined4 local_1a8;
  undefined4 *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [24];
  undefined4 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined4 *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  char *local_88;
  undefined4 local_80;
  char local_7c [4];
  char *local_78;
  undefined8 local_70;
  
  local_88 = local_7c;
  local_80 = 0;
  local_7c[0] = '\0';
                    /* try { // try from 00accfb4 to 00accfbf has its CatchHandler @ 00acd6b0 */
  FUN_00a15168(param_2,&local_88,1);
  local_b8 = (undefined1 *)((long)&uStack_b0 + 4);
  local_a8 = (undefined4 *)((long)&local_a0 + 4);
  uStack_b0 = 0;
  local_190 = "";
  if (*(char **)(param_2 + 0x78) != (char *)0x0) {
    local_190 = *(char **)(param_2 + 0x78);
  }
  local_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  uStack_188 = CONCAT44(uStack_188._4_4_,*(undefined4 *)(param_2 + 0x80));
                    /* try { // try from 00accffc to 00acd007 has its CatchHandler @ 00acd690 */
  FUN_0109fa80(&local_b8,&local_190);
  uVar16 = (ulong)*(uint *)(param_2 + 0x90);
  if (*(uint *)(param_2 + 0x90) != 0) {
    puVar17 = *(undefined8 **)(param_2 + 0x88);
    do {
      puVar18 = (undefined8 *)*puVar17;
      pcVar10 = (char *)*puVar18;
      local_190 = "";
      if (pcVar10 != (char *)0x0) {
        local_190 = pcVar10;
      }
      uStack_188 = CONCAT44(uStack_188._4_4_,*(undefined4 *)(pcVar10 + -4));
                    /* try { // try from 00acd040 to 00acd04b has its CatchHandler @ 00acd6d4 */
      lVar7 = FUN_00a5efbc(&local_98,&local_190);
      lVar19 = puVar18[1];
      if (*(int *)(lVar19 + -4) != 0) {
        FUN_013a0a00(1,lVar19 + -8);
      }
      lVar11 = *(long *)(lVar7 + 8);
      *(long *)(lVar7 + 8) = lVar19;
      if (*(int *)(lVar11 + -4) != 0) {
        pvVar15 = (void *)(lVar11 + -8);
        iVar5 = FUN_013a0a00(0xffffffff,pvVar15);
        if (iVar5 == 1) {
          operator_delete__(pvVar15);
        }
      }
      puVar17 = puVar17 + 1;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
                    /* try { // try from 00acd09c to 00acd0a3 has its CatchHandler @ 00acd68c */
  uVar16 = FUN_0109f7f0(&local_b8);
  if ((uVar16 & 1) != 0) {
    puVar13 = &DAT_002bc31a;
    if (local_a8 != (undefined4 *)0x0) {
      puVar13 = local_a8;
    }
    if ((int)local_a0 == 0x12) {
      lVar7 = 0x11;
      do {
        if (lVar7 == -1) {
          local_c8 = (undefined4 *)local_bc;
          local_c0 = 0;
          local_bc[0] = 0;
          local_190 = "sip";
          uStack_188 = CONCAT44(uStack_188._4_4_,3);
                    /* try { // try from 00acd134 to 00acd13f has its CatchHandler @ 00acd654 */
          FUN_0121c414(&local_78,&local_190);
                    /* try { // try from 00acd140 to 00acd14f has its CatchHandler @ 00acd644 */
          FUN_00e35dcc(param_2,&local_c8,&local_78);
          FUN_0121c4d4(&local_78);
          local_1a0 = &DAT_002bc31a;
          if (local_c8 != (undefined4 *)0x0) {
            local_1a0 = local_c8;
          }
          local_198 = local_c0;
                    /* try { // try from 00acd170 to 00acd17b has its CatchHandler @ 00acd63c */
          FUN_006e83b0(&local_190,&local_1a0);
                    /* try { // try from 00acd17c to 00acd1a7 has its CatchHandler @ 00acd65c */
          FUN_00bb88d4();
          puVar17 = (undefined8 *)FUN_009ccf00();
          pcVar10 = (char *)*puVar17;
          local_78 = "";
          if (pcVar10 != (char *)0x0) {
            local_78 = pcVar10;
          }
          local_70 = CONCAT44(local_70._4_4_,*(undefined4 *)(pcVar10 + -4));
          FUN_0096bb34(&local_190,&local_78);
                    /* try { // try from 00acd1a8 to 00acd1b7 has its CatchHandler @ 00acd638 */
          FUN_0096c414(&local_78,&local_190,0);
          pcVar10 = local_78;
          if (local_78 == (char *)0x0) {
            *param_1 = 0;
            FUN_006b7208(auStack_e0);
            FUN_0121c4d4(auStack_f0);
            FUN_0121c4d4(auStack_100);
            FUN_0121c4d4(auStack_110);
            FUN_0121c4d4(auStack_120);
            FUN_0121c4d4(auStack_130);
            FUN_0121c4d4(auStack_140);
            FUN_0121c4d4(auStack_150);
            FUN_0121c4d4(auStack_160);
            FUN_0121c4d4(auStack_170);
            FUN_0121c4d4(auStack_180);
            FUN_0121c4d4(&local_190);
            FUN_0121c4d4(&local_c8);
            goto LAB_00acd574;
          }
          if (*(int *)(local_78 + 100) == 2) {
                    /* try { // try from 00acd1cc to 00acd1d3 has its CatchHandler @ 00acd634 */
            FUN_0096bf10(local_78);
          }
          iVar5 = *(int *)(pcVar10 + 0x68);
          iVar4 = iVar5 + -1;
          *(int *)(pcVar10 + 0x68) = iVar4;
          if (iVar4 == 0 || iVar5 < 1) {
            FUN_0096cc04(pcVar10);
            operator_delete(pcVar10);
          }
          FUN_006b7208(auStack_e0);
          FUN_0121c4d4(auStack_f0);
          FUN_0121c4d4(auStack_100);
          FUN_0121c4d4(auStack_110);
          FUN_0121c4d4(auStack_120);
          FUN_0121c4d4(auStack_130);
          FUN_0121c4d4(auStack_140);
          FUN_0121c4d4(auStack_150);
          FUN_0121c4d4(auStack_160);
          FUN_0121c4d4(auStack_170);
          FUN_0121c4d4(auStack_180);
          FUN_0121c4d4(&local_190);
          FUN_0121c4d4(&local_c8);
          break;
        }
        bVar2 = "im-iscomposing+xml"[lVar7];
        bVar3 = *(byte *)((long)puVar13 + lVar7);
        lVar7 = lVar7 + -1;
        uVar6 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar6 = (uint)bVar2;
        }
        uVar14 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar14 = (uint)bVar3;
        }
      } while (uVar6 == uVar14);
    }
  }
  local_78 = (char *)0x0;
  local_70 = 0;
  local_190 = "";
  if ((char *)*param_3 != (char *)0x0) {
    local_190 = (char *)*param_3;
  }
                    /* try { // try from 00acd284 to 00acd297 has its CatchHandler @ 00acd688 */
  uStack_188._0_4_ = *(undefined4 *)(param_3 + 1);
  FUN_00a25cac(&local_c8,&local_190,param_2,&local_78);
  local_1a8 = *(undefined4 *)(param_3 + 1);
  local_1b0 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_1b0 = (undefined4 *)*param_3;
  }
                    /* try { // try from 00acd2b4 to 00acd2cb has its CatchHandler @ 00acd6c8 */
  FUN_0096e8d8(local_c8,&local_1b0);
  local_c8[0xe] = 1;
  FUN_0096db5c();
  local_1b8 = 0;
                    /* try { // try from 00acd2d4 to 00acd357 has its CatchHandler @ 00acd6d0 */
  FUN_012203d8(&local_1b8,*(undefined8 *)(param_2 + 0x70));
  *(undefined8 *)(local_c8 + 0x10) = local_1b8;
  FUN_0096db5c();
  puVar13 = local_c8;
  pcVar10 = (char *)**(undefined8 **)(local_c8 + 0x20);
  local_190 = "";
  if (pcVar10 != (char *)0x0) {
    local_190 = pcVar10;
  }
  uStack_188 = CONCAT44(uStack_188._4_4_,*(undefined4 *)(*(undefined8 **)(local_c8 + 0x20) + 1));
  FUN_0121cc9c(local_c8 + 0x12,&local_190);
  FUN_0096db5c(puVar13);
  local_78 = "";
  if (local_88 != (char *)0x0) {
    local_78 = local_88;
  }
  uStack_188 = 4;
  local_190 = "body";
  local_70 = CONCAT44(local_70._4_4_,local_80);
  FUN_006b67d8(local_c8,&local_190,&local_78);
  puVar13 = local_c8;
  uStack_188 = CONCAT44(uStack_188._4_4_,7);
  local_190 = "Call-ID";
                    /* try { // try from 00acd374 to 00acd3cf has its CatchHandler @ 00acd6cc */
  uVar6 = FUN_0122bc3c((long *)(param_2 + 0xa8),&local_190,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar7 = *(long *)(*(long *)(param_2 + 0xa8) + (ulong)uVar6 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  pcVar10 = *(char **)(lVar7 + 8);
  uStack_188 = 0xb;
  local_190 = "transportId";
  local_78 = "";
  if (pcVar10 != (char *)0x0) {
    local_78 = pcVar10;
  }
  local_70 = CONCAT44(local_70._4_4_,*(undefined4 *)(pcVar10 + -4));
  FUN_006b67d8(puVar13,&local_190,&local_78);
  uVar16 = (ulong)*(uint *)(param_2 + 0xb0);
  if (*(uint *)(param_2 + 0xb0) != 0) {
    puVar17 = *(undefined8 **)(param_2 + 0xa8);
    do {
      puVar18 = (undefined8 *)*puVar17;
      pcVar12 = (char *)puVar18[1];
      uVar1 = *(undefined4 *)(pcVar12 + -4);
      pcVar10 = "";
      if (pcVar12 != (char *)0x0) {
        pcVar10 = pcVar12;
      }
      local_78 = "sipHeaders";
      local_70 = CONCAT44(local_70._4_4_,10);
                    /* try { // try from 00acd410 to 00acd477 has its CatchHandler @ 00acd6dc */
      uVar8 = FUN_0073a84c(local_c8 + 4,&local_78);
      puVar13 = (undefined4 *)*puVar18;
      local_1c8 = &DAT_002bc31a;
      if (puVar13 != (undefined4 *)0x0) {
        local_1c8 = puVar13;
      }
      local_1c0 = puVar13[-1];
      piVar9 = (int *)FUN_009017d4(uVar8,&local_1c8);
      if (*piVar9 != 1) {
        if (*piVar9 - 1U < 3) {
          FUN_01096c14(piVar9);
        }
        *piVar9 = 1;
        *(int **)(piVar9 + 2) = piVar9 + 5;
        piVar9[4] = 0;
        piVar9[5] = 0;
      }
      uStack_188 = CONCAT44(uStack_188._4_4_,uVar1);
      local_190 = pcVar10;
      FUN_0121cc9c(piVar9 + 2,&local_190);
      puVar17 = puVar17 + 1;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
  puVar13 = local_c8;
  local_1c9 = '\x01';
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1d1 = 0;
  uStack_1d0 = 0;
                    /* try { // try from 00acd4a0 to 00acd4ab has its CatchHandler @ 00acd6d0 */
  FUN_00a6ce44(&local_200,&local_b8);
                    /* try { // try from 00acd4ac to 00acd4b7 has its CatchHandler @ 00acd678 */
  FUN_0097df84(puVar13,&local_200);
  if (local_1c9 == '\0') {
    FUN_006a769c(&local_1e0);
    FUN_0121c4d4(&uStack_1f0);
    FUN_0121c4d4(&local_200);
    local_1c9 = '\x01';
  }
  local_190 = (char *)((long)&uStack_188 + 4);
  uStack_188 = 0;
                    /* try { // try from 00acd4f0 to 00acd4fb has its CatchHandler @ 00acd674 */
  FUN_0109fde4(&local_b8,&local_190);
  local_70 = CONCAT44(local_70._4_4_,0xb);
  local_78 = "contentType";
                    /* try { // try from 00acd518 to 00acd53f has its CatchHandler @ 00acd6b8 */
  piVar9 = (int *)FUN_0073a84c(local_c8 + 4,&local_78);
  if (*piVar9 != 1) {
    if (*piVar9 - 1U < 3) {
      FUN_01096c14(piVar9);
    }
    *piVar9 = 1;
    *(int **)(piVar9 + 2) = piVar9 + 5;
    piVar9[4] = 0;
    piVar9[5] = 0;
  }
  FUN_0121cd54(piVar9 + 2,&local_190,0,0x7fffffff);
  FUN_0121c4d4(&local_190);
  *param_1 = local_c8;
LAB_00acd574:
  FUN_006a769c(&local_98);
  FUN_0121c4d4(&local_a8);
  FUN_0121c4d4(&local_b8);
  FUN_0121c4d4(&local_88);
  return;
}

