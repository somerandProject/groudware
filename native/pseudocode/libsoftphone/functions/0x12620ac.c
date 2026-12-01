// rea decompile_all
// name: FUN_012620ac
// address: 0x12620ac
// body: available
// range: 0x12620ac-0x1262a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012620ac(undefined8 param_1,undefined8 param_2,int *param_3,int param_4)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  size_t __n;
  undefined1 *puVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_12f0 [556];
  undefined1 auStack_10c4 [4];
  undefined1 auStack_10c0 [80];
  undefined1 auStack_1070 [320];
  undefined8 local_f30 [33];
  undefined8 local_e28;
  int local_e20;
  undefined4 local_e1c;
  undefined8 local_e18;
  undefined8 local_e10;
  undefined8 local_e08;
  undefined8 local_e00;
  undefined4 local_df8 [2];
  undefined1 auStack_df0 [4];
  undefined1 auStack_dec [4];
  undefined1 auStack_de8 [40];
  undefined8 local_dc0;
  undefined4 local_db8;
  undefined1 auStack_db4 [4];
  undefined1 auStack_db0 [4];
  undefined1 auStack_dac [40];
  undefined1 auStack_d84 [320];
  undefined4 local_c44;
  undefined8 local_c40;
  int local_c38;
  undefined1 auStack_c34 [960];
  undefined8 local_874;
  undefined8 uStack_86c;
  undefined8 uStack_864;
  undefined4 uStack_85c;
  undefined4 local_858;
  undefined4 uStack_854;
  undefined8 uStack_850;
  undefined1 auStack_848 [960];
  undefined4 local_488;
  undefined8 local_484;
  undefined8 uStack_47c;
  undefined8 local_474;
  undefined8 uStack_46c;
  undefined8 local_464;
  undefined1 auStack_438 [160];
  undefined1 auStack_398 [160];
  undefined1 auStack_2f8 [648];
  long local_68;
  
  iVar11 = param_4;
  if (0 < param_4) {
    local_c40 = 0;
    local_e08 = 0;
    local_e18 = 0;
    local_e10 = 0;
    local_c38 = 0;
    local_e1c = 0;
    local_e28 = param_2;
    if (0 < param_3[7]) {
      memset(auStack_d84,0,(ulong)(uint)param_3[7] << 2);
    }
    local_df8[0] = 0;
    local_e00 = 0;
    local_dc0 = 0;
    local_db8 = 0;
    if (0 < param_3[3]) {
      __n = (ulong)(uint)param_3[3] * 0xc;
      memset(auStack_df0,0,__n);
      memset(auStack_db4,0,__n);
    }
    lVar18 = 0;
    lVar19 = 0;
    lVar16 = 0x140;
    local_68 = 0x2a8;
    do {
      if (0 < param_3[6]) {
        lVar13 = 0;
        puVar12 = &local_e18;
        lVar14 = lVar18;
        do {
          FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar14),
                       &local_c40);
          FUN_0126adb8(puVar12,local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar14));
          lVar13 = lVar13 + 1;
          puVar12 = (undefined8 *)((long)puVar12 + 4);
          lVar14 = lVar14 + 0x14;
        } while (lVar13 < (long)param_3[6] * 3);
      }
      lVar13 = lVar19 * 4;
      FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0x78),
                   &local_c40);
      FUN_0126adb8(&local_c38,local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0x78));
      FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0x8c),
                   &local_c40);
      FUN_0126adb8(&local_e1c,local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0x8c));
      FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0xa0),
                   &local_c40);
      FUN_0126adb8((long)&local_c40 + 4,local_c44,
                   *(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0xa0));
      if (0 < param_3[7]) {
        lVar14 = 0;
        puVar15 = auStack_d84;
        do {
          FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0xb4)
                       ,&local_c40);
          FUN_0126adb8(puVar15,local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0xb4));
          lVar14 = lVar14 + 1;
          puVar15 = puVar15 + 4;
        } while (lVar14 < param_3[7]);
      }
      FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 200),
                   &local_c40);
      FUN_0126adb8(&local_e00,local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 200));
      FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0xdc),
                   &local_c40);
      FUN_0126adb8((ulong)&local_e00 | 4,local_c44,
                   *(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0xdc));
      FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0xf0),
                   &local_c40);
      FUN_0126adb8(local_df8,local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0xf0));
      FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0x104),
                   &local_c40);
      FUN_0126adb8(&local_dc0,local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0x104));
      FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0x118),
                   &local_c40);
      FUN_0126adb8((ulong)&local_dc0 | 4,local_c44,
                   *(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 0x118));
      FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 300),
                   &local_c40);
      FUN_0126adb8(&local_db8,local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar13 + 300));
      if (0 < param_3[3]) {
        uVar17 = 0;
        lVar13 = 0;
        lVar14 = lVar16;
        do {
          lVar1 = (uVar17 & 0xffffffff) * 4;
          FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar14),
                       &local_c40);
          FUN_0126adb8(auStack_df0 + lVar1,local_c44,
                       *(undefined4 *)(*(long *)(param_3 + 8) + lVar14));
          FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar14 + 0x14)
                       ,&local_c40);
          FUN_0126adb8(auStack_dec + lVar1,local_c44,
                       *(undefined4 *)(*(long *)(param_3 + 8) + lVar14 + 0x14));
          FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar14 + 0x28)
                       ,&local_c40);
          FUN_0126adb8(auStack_de8 + lVar1,local_c44,
                       *(undefined4 *)(*(long *)(param_3 + 8) + lVar14 + 0x28));
          lVar13 = lVar13 + 1;
          uVar17 = uVar17 + 3;
          lVar14 = lVar14 + 0x3c;
        } while (lVar13 < param_3[3]);
        if (0 < param_3[3]) {
          uVar17 = 0;
          lVar13 = 0;
          lVar14 = local_68;
          do {
            lVar1 = (uVar17 & 0xffffffff) * 4;
            FUN_0126ae80(&local_e28,&local_c44,*(undefined4 *)(*(long *)(param_3 + 8) + lVar14),
                         &local_c40);
            FUN_0126adb8(auStack_db4 + lVar1,local_c44,
                         *(undefined4 *)(*(long *)(param_3 + 8) + lVar14));
            FUN_0126ae80(&local_e28,&local_c44,
                         *(undefined4 *)(*(long *)(param_3 + 8) + lVar14 + 0x14),&local_c40);
            FUN_0126adb8(auStack_db0 + lVar1,local_c44,
                         *(undefined4 *)(*(long *)(param_3 + 8) + lVar14 + 0x14));
            FUN_0126ae80(&local_e28,&local_c44,
                         *(undefined4 *)(*(long *)(param_3 + 8) + lVar14 + 0x28),&local_c40);
            FUN_0126adb8(auStack_dac + lVar1,local_c44,
                         *(undefined4 *)(*(long *)(param_3 + 8) + lVar14 + 0x28));
            lVar13 = lVar13 + 1;
            uVar17 = uVar17 + 3;
            lVar14 = lVar14 + 0x3c;
          } while (lVar13 < param_3[3]);
        }
      }
      lVar19 = lVar19 + 1;
      lVar18 = lVar18 + 4;
      lVar16 = lVar16 + 4;
      local_68 = local_68 + 4;
    } while (lVar19 != 3);
    FUN_0126ae80(&local_e28,&local_e20,1,&local_c40);
    if (local_c38 < 1) {
      param_4 = 0;
    }
    iVar11 = 0;
    if ((local_e20 != 1 && (*param_3 != 0x1e || local_c38 < 6)) &&
        (*param_3 != 0x14 || local_c38 < 4)) {
      iVar11 = param_4;
    }
    if (iVar11 == 1) {
      FUN_01262d20(auStack_df0);
      FUN_0126377c(&local_488,&local_e18,param_3[6]);
      FUN_012646a4(&local_488,10,param_3[6]);
      FUN_01263bb0(local_f30,auStack_c34,&local_488,10,param_3);
      FUN_01261980(param_3,auStack_12f0,local_c38,local_c40._4_4_,auStack_d84,local_f30,auStack_df0,
                   auStack_db4,&local_e00,&local_dc0,local_e1c);
      FUN_01264880(auStack_848,&local_874,0,auStack_12f0,
                   (long)local_f30 + (long)(param_3[2] * 0xb + -0xb) * 4,param_3[0x1e],param_3);
      __memcpy_chk(auStack_12f0,auStack_848,(long)param_3[1] << 2,0x3c0);
      iVar11 = 0;
      goto LAB_012627dc;
    }
  }
  if (iVar11 == 0) {
    memset(auStack_c34,0,0x3c0);
    local_464 = 0;
    local_488 = 0x3f800000;
    uStack_47c = 0;
    local_484 = 0;
    uStack_46c = 0;
    local_474 = 0;
    iVar11 = 1;
    local_c38 = 0;
    FUN_01264880(auStack_848,&local_874,1,auStack_c34,&local_488,param_3[0x1e],param_3);
    __memcpy_chk(auStack_12f0,auStack_848,(long)param_3[1] << 2,0x3c0);
    uVar17 = (ulong)(uint)param_3[2];
    if (0 < param_3[2]) {
      puVar12 = local_f30;
      do {
        uVar8 = uStack_850;
        uVar7 = uStack_864;
        uVar6 = local_874;
        uVar4 = CONCAT44(local_858,uStack_85c);
        uVar17 = uVar17 - 1;
        uVar5 = CONCAT44(uStack_854,local_858);
        puVar12[1] = uStack_86c;
        *puVar12 = uVar6;
        puVar12[3] = uVar4;
        puVar12[2] = uVar7;
        *(undefined8 *)((long)puVar12 + 0x24) = uVar8;
        *(undefined8 *)((long)puVar12 + 0x1c) = uVar5;
        puVar12 = (undefined8 *)((long)puVar12 + 0x2c);
      } while (uVar17 != 0);
      iVar11 = 1;
    }
  }
  else {
    iVar11 = 0;
  }
LAB_012627dc:
  if (param_3[0x168] == 1) {
    iVar10 = FUN_0126618c(auStack_438,auStack_12f0,param_3);
    param_3[0x1e] = iVar10;
    if (*param_3 == 0x14) {
      FUN_0126af58(auStack_438,param_3 + (long)(param_3[2] * 0xb + -0xb) + 0x122,0x28,param_3 + 10);
      if (1 < param_3[2]) {
        lVar18 = 0;
        puVar15 = auStack_398;
        lVar19 = 1;
        do {
          FUN_0126af58(puVar15,(long)local_f30 + (lVar18 >> 0x1e),0x28,param_3 + 10);
          lVar19 = lVar19 + 1;
          lVar18 = lVar18 + 0xb00000000;
          puVar15 = puVar15 + 0xa0;
        } while (lVar19 < param_3[2]);
      }
    }
    else if (*param_3 == 0x1e) {
      piVar2 = param_3 + 10;
      FUN_0126af58(auStack_438,param_3 + (long)(param_3[2] * 0xb + -0x16) + 0x122,0x28,piVar2);
      FUN_0126af58(auStack_398,param_3 + (long)(param_3[2] * 0xb + -0xb) + 0x122,0x28,piVar2);
      if (2 < param_3[2]) {
        lVar18 = 0;
        puVar15 = auStack_2f8;
        lVar19 = 2;
        do {
          FUN_0126af58(puVar15,(long)local_f30 + (lVar18 >> 0x1e),0x28,piVar2);
          lVar19 = lVar19 + 1;
          lVar18 = lVar18 + 0xb00000000;
          puVar15 = puVar15 + 0xa0;
        } while (lVar19 < param_3[2]);
      }
    }
  }
  else {
    fVar20 = (float)FUN_01266064(auStack_1070,auStack_10c0,0x50);
    puVar15 = auStack_10c4;
    lVar19 = -99;
    iVar10 = 0x14;
    do {
      fVar21 = (float)FUN_01266064(auStack_1070,puVar15,0x50);
      puVar15 = puVar15 + -4;
      iVar3 = (int)lVar19 + 0x78;
      if (fVar21 <= fVar20) {
        iVar3 = iVar10;
        fVar21 = fVar20;
      }
      fVar20 = fVar21;
      bVar9 = lVar19 != -1;
      lVar19 = lVar19 + 1;
      iVar10 = iVar3;
    } while (bVar9);
    param_3[0x1e] = iVar3;
    __memcpy_chk(auStack_438,auStack_12f0,(long)param_3[1] << 2,0x3c0);
    if (0 < param_3[2]) {
      lVar19 = 0;
      puVar12 = local_f30;
      puVar15 = auStack_438;
      do {
        FUN_0126af58(puVar15,puVar12,0x28,param_3 + 10);
        lVar19 = lVar19 + 1;
        puVar12 = (undefined8 *)((long)puVar12 + 0x2c);
        puVar15 = puVar15 + 0xa0;
      } while (lVar19 < param_3[2]);
    }
  }
  FUN_01266c54(auStack_438,param_3[1],param_1,param_3 + 0x164);
  memcpy(param_3 + 0x122,local_f30,(long)param_3[2] * 0x2c);
  param_3[0x22] = iVar11;
  return;
}

