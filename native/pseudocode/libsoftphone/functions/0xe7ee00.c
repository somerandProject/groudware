// rea decompile_all
// name: FUN_00e7ee00
// address: 0xe7ee00
// body: available
// range: 0xe7ee00-0xe7f13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7ee00(long param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  void *pvVar15;
  undefined8 *puVar16;
  undefined4 *local_78;
  undefined4 local_70;
  undefined8 *local_68;
  undefined8 *local_60 [2];
  
  local_68 = (undefined8 *)0x0;
  puVar16 = (undefined8 *)0x0;
LAB_00e7ee38:
                    /* try { // try from 00e7ee40 to 00e7ee47 has its CatchHandler @ 00e7f164 */
  FUN_00ccd34c(local_60,*(undefined8 *)(param_1 + 0x2c0));
  puVar7 = local_60[0];
  local_60[0] = (undefined8 *)0x0;
  local_68 = puVar7;
  if ((puVar16 != puVar7) && (puVar16 != (undefined8 *)0x0)) {
    FUN_0121c4d4(puVar16 + 8);
    FUN_0121c4d4(puVar16 + 6);
    FUN_0121c4d4(puVar16 + 4);
    FUN_0121c4d4(puVar16 + 2);
    FUN_0121c4d4(puVar16);
    operator_delete(puVar16);
    puVar16 = local_60[0];
    if (local_60[0] != (undefined8 *)0x0) {
      puVar12 = local_60[0] + 4;
      FUN_0121c4d4(local_60[0] + 8);
      FUN_0121c4d4(puVar16 + 6);
      FUN_0121c4d4(puVar12);
      FUN_0121c4d4(puVar16 + 2);
      FUN_0121c4d4(puVar16);
      operator_delete(puVar16);
    }
  }
  if (puVar7 == (undefined8 *)0x0) {
    lVar11 = *(long *)(param_1 + 0x2f0);
    while (((lVar11 != 0 && (*(long *)(param_1 + 0x2d0) < *(long *)(lVar11 + 0x88))) &&
           (*(int *)(param_1 + 0x2ec) - *(int *)(param_1 + 0x2e8) < 0x10))) {
      *(long *)(param_1 + 0x2d0) = *(long *)(lVar11 + 0x88);
                    /* try { // try from 00e7f104 to 00e7f113 has its CatchHandler @ 00e7f15c */
      FUN_00ccd174(local_60,*(undefined8 *)(param_1 + 0x2c0),lVar11 + 0x10,0);
                    /* try { // try from 00e7f114 to 00e7f11f has its CatchHandler @ 00e7f14c */
      FUN_00e8957c(param_1 + 0x2d8,local_60);
      FUN_0121c4d4(local_60);
      lVar11 = *(long *)(param_1 + 0x2f0);
      if (lVar11 == 0) {
        return;
      }
      if (*(int *)(lVar11 + 0x80) == 0) {
                    /* try { // try from 00e7f138 to 00e7f13b has its CatchHandler @ 00e7f144 */
        FUN_00cc1e08();
        lVar11 = *(long *)(param_1 + 0x2f0);
      }
    }
    return;
  }
  bVar8 = false;
  local_60[0] = (undefined8 *)((ulong)local_60[0] & 0xffffffff00000000);
  if (*(int *)(puVar7 + 5) == 3) {
    psVar1 = (short *)&DAT_002bc31a;
    if ((short *)puVar7[4] != (short *)0x0) {
      psVar1 = (short *)puVar7[4];
    }
    if (*psVar1 == 0x3030 && (char)psVar1[1] == '0') {
      local_70 = *(undefined4 *)(puVar7 + 7);
      local_78 = &DAT_002bc31a;
      if ((undefined4 *)puVar7[6] != (undefined4 *)0x0) {
        local_78 = (undefined4 *)puVar7[6];
      }
                    /* try { // try from 00e7ef24 to 00e7ef2f has its CatchHandler @ 00e7f160 */
      uVar10 = FUN_00cc4b98(local_60,&local_78);
      if ((uVar10 & 1) != 0) {
        bVar8 = (int)local_60[0] == 200;
        goto LAB_00e7ef48;
      }
    }
    bVar8 = false;
  }
LAB_00e7ef48:
  uVar3 = *(uint *)(param_1 + 0x2ec);
  uVar4 = *(uint *)(param_1 + 0x2e8);
  puVar16 = puVar7;
  if (uVar3 == uVar4) goto LAB_00e7efa0;
  uVar5 = *(uint *)(param_1 + 0x2e0);
  iVar9 = *(int *)(puVar7 + 1);
  uVar6 = 0;
  if (uVar5 != 0) {
    uVar6 = uVar4 / uVar5;
  }
  puVar12 = (undefined8 *)(*(long *)(param_1 + 0x2d8) + (long)(int)(uVar4 - uVar6 * uVar5) * 0x10);
  puVar13 = (undefined4 *)*puVar12;
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar7;
  }
  puVar14 = &DAT_002bc31a;
  if (puVar13 != (undefined4 *)0x0) {
    puVar14 = puVar13;
  }
  if ((*(int *)(puVar12 + 1) != iVar9) ||
     ((iVar9 != 0 && (iVar9 = memcmp(puVar14,puVar2,(long)iVar9), iVar9 != 0)))) goto LAB_00e7efa0;
  goto LAB_00e7efe4;
LAB_00e7efa0:
  if (*(long **)(param_1 + 0x2f0) != (long *)0x0) {
    iVar9 = *(int *)(puVar7 + 3);
    puVar12 = *(undefined8 **)(**(long **)(param_1 + 0x2f0) + 0x20);
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)puVar7[2] != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)puVar7[2];
    }
    puVar14 = (undefined4 *)*puVar12;
    puVar13 = &DAT_002bc31a;
    if (puVar14 != (undefined4 *)0x0) {
      puVar13 = puVar14;
    }
    if ((*(int *)(puVar12 + 1) == iVar9) &&
       ((iVar9 == 0 || (iVar9 = memcmp(puVar13,puVar2,(long)iVar9), iVar9 == 0)))) {
LAB_00e7efe4:
      if (bVar8) {
        iVar9 = *(int *)(puVar7 + 1);
        if (iVar9 != 0) {
          if (uVar3 != uVar4) {
            uVar3 = *(uint *)(param_1 + 0x2e0);
            uVar5 = 0;
            if (uVar3 != 0) {
              uVar5 = uVar4 / uVar3;
            }
            puVar12 = (undefined8 *)
                      (*(long *)(param_1 + 0x2d8) + (long)(int)(uVar4 - uVar5 * uVar3) * 0x10);
            if (iVar9 == *(int *)(puVar12 + 1)) {
              puVar13 = (undefined4 *)*puVar12;
              puVar2 = &DAT_002bc31a;
              if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
                puVar2 = (undefined4 *)*puVar7;
              }
              puVar14 = &DAT_002bc31a;
              if (puVar13 != (undefined4 *)0x0) {
                puVar14 = puVar13;
              }
              iVar9 = memcmp(puVar2,puVar14,(long)iVar9);
              if (iVar9 == 0) {
                *(uint *)(param_1 + 0x2e8) = uVar4 + 1;
              }
            }
          }
          goto LAB_00e7ee38;
        }
        lVar11 = *(long *)(param_1 + 0x2f0);
        if ((*(int *)(lVar11 + 0x80) != 1) ||
           (puVar7[0xb] + puVar7[10] != *(long *)(lVar11 + 0x88) + (long)*(int *)(lVar11 + 0x78)))
        goto LAB_00e7ee38;
                    /* try { // try from 00e7f0a0 to 00e7f0a3 has its CatchHandler @ 00e7f140 */
        FUN_00cc20ec();
      }
      else {
        *(uint *)(param_1 + 0x2e8) = uVar4 + 1;
                    /* try { // try from 00e7f050 to 00e7f053 has its CatchHandler @ 00e7f148 */
        FUN_00cc2138(*(undefined8 *)(param_1 + 0x2f0));
      }
      pvVar15 = *(void **)(param_1 + 0x2f0);
      *(undefined8 *)(param_1 + 0x2f0) = 0;
      if (pvVar15 != (void *)0x0) {
        FUN_00cc1fd4(pvVar15);
        operator_delete(pvVar15);
      }
    }
  }
  goto LAB_00e7ee38;
}

