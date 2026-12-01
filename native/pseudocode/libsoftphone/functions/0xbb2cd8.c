// rea decompile_all
// name: FUN_00bb2cd8
// address: 0xbb2cd8
// body: available
// range: 0xbb2cd8-0xbb31e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb2cd8(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined *puVar16;
  void *pvVar17;
  undefined4 *local_e0;
  uint local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  int local_c0;
  short local_bc;
  short local_ba;
  short local_b8;
  short local_b6;
  short local_b4;
  short local_b2;
  short local_b0;
  short local_ae;
  undefined1 auStack_a8 [24];
  undefined4 *local_90;
  uint local_88;
  void *local_80;
  undefined8 local_78;
  undefined *local_70;
  undefined8 local_68;
  
  uStack_c8 = param_2[1];
  local_d0 = *param_2;
  local_80 = (void *)0x0;
  local_78 = 0;
  local_70 = &DAT_0028a274;
  local_68 = CONCAT44(local_68._4_4_,1);
                    /* try { // try from 00bb2d1c to 00bb2d33 has its CatchHandler @ 00bb321c */
  FUN_0121bea4(&local_80,&local_d0,&local_70,0x7fffffff,1);
  local_d0 = *(undefined8 *)(param_1 + 0x60);
  local_70 = (undefined *)0x0;
  local_68 = 0;
  uStack_c8 = CONCAT44(uStack_c8._4_4_,*(undefined4 *)(param_1 + 0x68));
                    /* try { // try from 00bb2d4c to 00bb2d57 has its CatchHandler @ 00bb31ec */
  FUN_00bb9a70(&local_70,&local_d0);
  if ((int)local_68 != 0) {
    iVar9 = (int)local_68 + -1;
    puVar16 = local_70 + (long)iVar9 * 0x38;
    local_68 = CONCAT44(local_68._4_4_,iVar9);
    FUN_0121c4d4(puVar16 + 0x28);
    FUN_0121c4d4(puVar16);
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      puVar16 = local_70 + ((long)(int)local_68 + -1) * 0x38;
      local_68._4_4_ = (undefined4)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)((long)(int)local_68 + -1));
      FUN_0121c4d4(puVar16 + 0x28);
      FUN_0121c4d4(puVar16);
    }
  }
  if ((int)local_78 != 0) {
    pvVar1 = (void *)((long)local_80 + (long)(int)local_78 * 0x10);
    pvVar17 = local_80;
    do {
                    /* try { // try from 00bb2e28 to 00bb2e3b has its CatchHandler @ 00bb3250 */
      FUN_0121c350(&local_90,pvVar17,0,0x7fffffff);
      lVar11 = (long)(int)local_88;
      puVar2 = &DAT_002bc31a;
      if (local_90 != (undefined4 *)0x0) {
        puVar2 = local_90;
      }
      iVar9 = local_88 + 1;
      do {
        if (lVar11 == 0) {
          iVar9 = 0;
          break;
        }
        lVar12 = lVar11 + -1;
        lVar11 = lVar11 + -1;
        iVar9 = iVar9 + -1;
        uVar14 = (uint)*(byte *)((long)puVar2 + lVar12);
      } while ((uVar14 == 0x20) || (uVar14 - 9 < 5));
      puVar8 = (undefined8 *)FUN_0121d9a4(&local_90,iVar9,0x7fffffff);
      uVar14 = *(uint *)(puVar8 + 1);
      puVar2 = &DAT_002bc31a;
      if ((undefined4 *)*puVar8 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*puVar8;
      }
      if (uVar14 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        do {
          uVar13 = (uint)*(byte *)((long)puVar2 + uVar10);
          if ((uVar13 != 0x20 && 3 < uVar13 - 9) && (uVar13 == 0x20 || uVar13 - 9 != 4))
          goto LAB_00bb2ed8;
          uVar10 = uVar10 + 1;
        } while (uVar14 != uVar10);
        uVar10 = (ulong)uVar14;
      }
LAB_00bb2ed8:
      FUN_0121d9a4(puVar8,0,uVar10);
      if (local_88 != 0) {
        puVar2 = &DAT_002bc31a;
        if (local_90 != (undefined4 *)0x0) {
          puVar2 = local_90;
        }
        uVar14 = local_88;
        if (5 < (int)local_88) {
          uVar14 = 6;
        }
        lVar11 = 0;
        do {
          bVar5 = *(byte *)((long)puVar2 + lVar11);
          bVar6 = "system"[lVar11];
          uVar13 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar13 = (uint)bVar5;
          }
          uVar15 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar15 = (uint)bVar6;
          }
          pcVar3 = &DAT_002cdcd4;
          if (uVar15 <= uVar13) {
            pcVar3 = "\x01";
          }
          pcVar4 = "";
          if (uVar13 != uVar15) {
            pcVar4 = pcVar3;
          }
          bVar7 = (ulong)uVar14 - 1 != lVar11;
          lVar11 = lVar11 + 1;
        } while (*pcVar4 == '\0' && bVar7);
        if (*pcVar4 == '\0') {
          pcVar3 = &DAT_002cdcd4;
          if (5 < (int)local_88) {
            pcVar3 = "\x01";
          }
          pcVar4 = "";
          if (local_88 != 6) {
            pcVar4 = pcVar3;
          }
          if (*pcVar4 == '\0') {
                    /* try { // try from 00bb2e08 to 00bb2e13 has its CatchHandler @ 00bb3224 */
            FUN_010a6bcc(param_1,&local_70);
            goto LAB_00bb2e14;
          }
        }
        uVar14 = local_88;
        if (3 < (int)local_88) {
          uVar14 = 4;
        }
        lVar11 = 0;
        do {
          bVar5 = *(byte *)((long)puVar2 + lVar11);
          bVar6 = (&DAT_002ab45b)[lVar11];
          uVar13 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar13 = (uint)bVar5;
          }
          uVar15 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar15 = (uint)bVar6;
          }
          pcVar3 = &DAT_002cdcd4;
          if (uVar15 <= uVar13) {
            pcVar3 = "\x01";
          }
          pcVar4 = "";
          if (uVar13 != uVar15) {
            pcVar4 = pcVar3;
          }
          bVar7 = (ulong)uVar14 - 1 != lVar11;
          lVar11 = lVar11 + 1;
        } while (*pcVar4 == '\0' && bVar7);
        if (*pcVar4 == '\0') {
          pcVar3 = &DAT_002cdcd4;
          if (3 < (int)local_88) {
            pcVar3 = "\x01";
          }
          pcVar4 = "";
          if (local_88 != 4) {
            pcVar4 = pcVar3;
          }
          if (*pcVar4 == '\0') {
                    /* try { // try from 00bb30e8 to 00bb30ef has its CatchHandler @ 00bb3224 */
            FUN_010bdd1c(&local_70);
            goto LAB_00bb2e14;
          }
        }
        local_d8 = local_88;
                    /* try { // try from 00bb2fe8 to 00bb2ff7 has its CatchHandler @ 00bb3240 */
        local_e0 = puVar2;
        FUN_010a4c58(&local_d0,&local_e0,0x35);
        if (((((((int)uStack_c8 != 0 || local_c0 != 0) || (local_bc != 0)) || (local_ba != 0)) ||
             ((local_b8 != 0 || (local_b6 != 0)))) ||
            ((local_b4 != 0 || ((local_b2 != 0 || (local_b0 != 0)))))) || (local_ae != 0)) {
                    /* try { // try from 00bb30c8 to 00bb30d3 has its CatchHandler @ 00bb3228 */
          FUN_00bb326c(&local_70,&local_d0);
        }
        FUN_0121c4d4(auStack_a8);
        FUN_0121c4d4(&local_d0);
      }
LAB_00bb2e14:
      FUN_0121c4d4(&local_90);
      pvVar17 = (void *)((long)pvVar17 + 0x10);
    } while (pvVar17 != pvVar1);
  }
  if ((int)local_68 == *(int *)(param_1 + 0x68)) {
    lVar11 = (long)(int)local_68 + 1;
    lVar12 = (long)(int)local_68 * 0x38 + -0x38;
    puVar16 = local_70 + lVar12;
    lVar12 = *(long *)(param_1 + 0x60) + lVar12;
    do {
      lVar11 = lVar11 + -1;
      if (lVar11 == 0) goto LAB_00bb315c;
      uVar10 = FUN_009fa6cc(puVar16,lVar12);
      puVar16 = puVar16 + -0x38;
      lVar12 = lVar12 + -0x38;
    } while ((uVar10 & 1) != 0);
  }
                    /* try { // try from 00bb3150 to 00bb315b has its CatchHandler @ 00bb31e8 */
  FUN_010a9dd8(param_1,&local_70);
LAB_00bb315c:
  FUN_00ae2224(&local_70);
  if ((int)local_78 != 0) {
    iVar9 = (int)local_78 + -1;
    local_78 = CONCAT44(local_78._4_4_,iVar9);
    FUN_0121c4d4((void *)((long)local_80 + (long)iVar9 * 0x10));
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      lVar11 = (long)(int)local_78;
      local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar11 + -1));
      FUN_0121c4d4((void *)((long)local_80 + (lVar11 + -1) * 0x10));
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

