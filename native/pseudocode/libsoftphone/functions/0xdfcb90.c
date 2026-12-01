// rea decompile_all
// name: FUN_00dfcb90
// address: 0xdfcb90
// body: available
// range: 0xdfcb90-0xdfd1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00dfcb90(long *param_1,long param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined4 *__s2;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  ulong uVar16;
  ulong uVar17;
  void *pvVar18;
  uint local_1e0;
  uint local_1dc;
  uint local_1d0;
  uint local_1c8;
  char *local_1b8;
  undefined4 local_1b0;
  undefined4 *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined4 local_190;
  undefined4 *local_188;
  undefined4 local_180;
  char *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  undefined *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  long local_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [32];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  local_88 = &DAT_002bc31a;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    local_88 = (undefined4 *)param_1[3];
  }
  local_80 = (undefined4)param_1[4];
  uVar5 = FUN_00e20334(&local_88,0x1e);
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  uVar6 = FUN_00e20334(&local_a0);
  local_78 = "Contact";
  local_70 = 7;
  local_d8 = FUN_0121b4a8(&local_78);
                    /* try { // try from 00dfcc24 to 00dfcc2f has its CatchHandler @ 00dfd1f0 */
  FUN_0122c578(auStack_d0,&local_d8);
  if (*(int *)(local_d8 + -4) != 0) {
    pvVar18 = (void *)(local_d8 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar18);
    if (iVar7 == 1) {
      operator_delete__(pvVar18);
    }
  }
  lVar12 = *param_1;
  uVar8 = *(uint *)(lVar12 + 0x914);
  iVar7 = (*(int *)(lVar12 + 0x910) - uVar8) + 0x80;
  iVar9 = (int)uVar8 % 0x80;
  iVar3 = 0x80 - iVar9;
  if (iVar7 <= 0x80 - iVar9) {
    iVar3 = iVar7;
  }
  uVar10 = uVar8;
  if ((iVar3 == 0) &&
     (iVar7 = *(int *)(lVar12 + 0x910) + 1, *(int *)(lVar12 + 0x910) = iVar7, iVar7 == 0x80)) {
    uVar10 = uVar8 - 0x80;
    *(undefined4 *)(lVar12 + 0x910) = 0;
    uVar8 = uVar8 - 1;
    if (-1 < (int)uVar10) {
      uVar8 = uVar10;
    }
    iVar9 = uVar10 - (uVar8 & 0xffffff80);
  }
  *(char **)(lVar12 + (long)iVar9 * 8 + 0x918) = "settings";
  *(uint *)(lVar12 + 0x914) = uVar10 + 1;
                    /* try { // try from 00dfcce4 to 00dfccef has its CatchHandler @ 00dfd1ec */
  FUN_01160484(lVar12 + 0x2a0,auStack_d0);
  local_e8 = "Params";
  local_e0 = 6;
                    /* try { // try from 00dfcd08 to 00dfcd33 has its CatchHandler @ 00dfd22c */
  lVar12 = FUN_0081a9b4(auStack_c0,&local_e8);
  local_f8 = "+sip.instance";
  local_f0 = 0xd;
  lVar12 = FUN_008ad5b4(lVar12 + 0x20,&local_f8);
  puVar13 = *(undefined4 **)(lVar12 + 8);
  iVar7 = puVar13[-1];
  __s2 = &DAT_002bc31a;
  if (puVar13 != (undefined4 *)0x0) {
    __s2 = puVar13;
  }
  if (iVar7 == 0) {
    local_120 = 3;
    local_128 = &DAT_002b0821;
                    /* try { // try from 00dfcdb0 to 00dfcdbb has its CatchHandler @ 00dfd1e4 */
    lVar12 = FUN_0081a9b4(auStack_c0,&local_128);
    local_138 = "Params";
    local_130 = 6;
                    /* try { // try from 00dfcdcc to 00dfcdf3 has its CatchHandler @ 00dfd1e8 */
    lVar12 = FUN_0081a9b4(lVar12 + 0x10,&local_138);
    local_148 = "rinstance";
    local_140 = 9;
    lVar12 = FUN_008ad5b4(lVar12 + 0x20,&local_148);
  }
  else {
    local_108 = "Params";
    local_100 = 6;
                    /* try { // try from 00dfcd68 to 00dfcd8f has its CatchHandler @ 00dfd228 */
    lVar12 = FUN_0081a9b4(auStack_c0,&local_108);
    local_110 = 6;
    local_118 = "reg-id";
    lVar12 = FUN_008ad5b4(lVar12 + 0x20,&local_118);
  }
  puVar14 = *(undefined4 **)(lVar12 + 8);
  local_1c8 = *(uint *)(param_2 + 0x18);
  puVar13 = &DAT_002bc31a;
  if (puVar14 != (undefined4 *)0x0) {
    puVar13 = puVar14;
  }
  if (local_1c8 == 0) {
    uVar8 = 0;
    local_1dc = 0;
  }
  else {
    uVar17 = 0;
    iVar3 = puVar14[-1];
    local_1e0 = 0;
    local_1d0 = 0;
    local_1dc = local_1c8;
    do {
      local_78 = "Params";
      local_70 = 6;
      plVar1 = (long *)(*(long *)(*(long *)(param_2 + 0x10) + uVar17 * 8) + 0x10);
                    /* try { // try from 00dfce60 to 00dfce83 has its CatchHandler @ 00dfd244 */
      uVar8 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
      if (((int)uVar8 < 0) || (lVar12 = *(long *)(*plVar1 + (ulong)uVar8 * 8), lVar12 == 0)) {
        lVar12 = FUN_0122c33c();
      }
      local_78 = "Uri";
      local_70 = 3;
                    /* try { // try from 00dfce9c to 00dfcebf has its CatchHandler @ 00dfd240 */
      uVar8 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
      if (((int)uVar8 < 0) || (lVar11 = *(long *)(*plVar1 + (ulong)uVar8 * 8), lVar11 == 0)) {
        lVar11 = FUN_0122c33c();
      }
      local_78 = "Params";
      local_70 = 6;
                    /* try { // try from 00dfcecc to 00dfceef has its CatchHandler @ 00dfd23c */
      uVar8 = FUN_0122bc3c((long *)(lVar11 + 0x10),&local_78,0xffffffff);
      if (((int)uVar8 < 0) ||
         (lVar11 = *(long *)(*(long *)(lVar11 + 0x10) + (ulong)uVar8 * 8), lVar11 == 0)) {
        lVar11 = FUN_0122c33c();
      }
      if (iVar7 == 0) {
        local_150 = 9;
        local_158 = "rinstance";
        lVar11 = FUN_008f6710(lVar11 + 0x20,&local_158);
      }
      else {
        local_160 = 6;
        local_168 = "reg-id";
                    /* try { // try from 00dfcf0c to 00dfcf8f has its CatchHandler @ 00dfd238 */
        lVar11 = FUN_008f6710(lVar12 + 0x20,&local_168);
      }
      puVar15 = *(undefined4 **)(lVar11 + 8);
      puVar14 = &DAT_002bc31a;
      if (puVar15 != (undefined4 *)0x0) {
        puVar14 = puVar15;
      }
      if ((puVar15[-1] == iVar3) &&
         ((iVar3 == 0 || (iVar9 = memcmp(puVar14,puVar13,(long)iVar3), iVar9 == 0)))) {
        if (iVar7 != 0) {
          local_178 = "+sip.instance";
          local_170 = 0xd;
          lVar11 = FUN_008f6710(lVar12 + 0x20,&local_178);
          puVar14 = *(undefined4 **)(lVar11 + 8);
          if (puVar14[-1] == iVar7) {
            puVar15 = &DAT_002bc31a;
            if (puVar14 != (undefined4 *)0x0) {
              puVar15 = puVar14;
            }
            iVar9 = memcmp(puVar15,__s2,(long)iVar7);
            if (iVar9 == 0) goto LAB_00dfd114;
          }
          goto LAB_00dfcfc4;
        }
LAB_00dfd114:
        local_198 = "expires";
        local_190 = 7;
                    /* try { // try from 00dfd12c to 00dfd15f has its CatchHandler @ 00dfd230 */
        lVar12 = FUN_008f6710(lVar12 + 0x20,&local_198);
        puVar14 = *(undefined4 **)(lVar12 + 8);
        local_188 = &DAT_002bc31a;
        if (puVar14 != (undefined4 *)0x0) {
          local_188 = puVar14;
        }
        local_180 = puVar14[-1];
        uVar10 = FUN_00e20334(&local_188,uVar6);
        uVar8 = (uint)uVar17;
        if (uVar10 <= local_1e0 && local_1dc != *(uint *)(param_2 + 0x18)) {
          uVar8 = local_1dc;
          uVar10 = local_1e0;
        }
        local_1e0 = uVar10;
        local_1dc = uVar8;
      }
      else {
LAB_00dfcfc4:
        lVar11 = *(long *)(lVar12 + 0x20);
        uVar8 = *(uint *)(lVar12 + 0x28);
        if (uVar8 == 0) {
          uVar16 = 0;
LAB_00dfd01c:
          if ((uint)uVar16 != uVar8) goto LAB_00dfce3c;
        }
        else {
          uVar16 = 0;
          do {
            pvVar18 = (void *)**(undefined8 **)(lVar11 + uVar16 * 8);
            iVar2 = *(int *)((long)pvVar18 + -4);
            bVar4 = iVar2 == 9;
            iVar9 = iVar2;
            if (8 < iVar2) {
              iVar9 = 9;
            }
            if (iVar9 != 0) {
              iVar9 = memcmp(pvVar18,"rinstance",(long)iVar9);
              bVar4 = false;
              if (iVar9 == 0) {
                bVar4 = iVar2 == 9;
              }
            }
            if (bVar4) goto LAB_00dfd01c;
            uVar16 = uVar16 + 1;
          } while (uVar8 != uVar16);
        }
        if (uVar8 == 0) {
          uVar16 = 0;
LAB_00dfd074:
          if ((uint)uVar16 != uVar8) goto LAB_00dfce3c;
        }
        else {
          uVar16 = 0;
          do {
            pvVar18 = (void *)**(undefined8 **)(lVar11 + uVar16 * 8);
            iVar2 = *(int *)((long)pvVar18 + -4);
            bVar4 = iVar2 == 6;
            iVar9 = iVar2;
            if (5 < iVar2) {
              iVar9 = 6;
            }
            if (iVar9 != 0) {
              iVar9 = memcmp(pvVar18,"reg-id",(long)iVar9);
              bVar4 = false;
              if (iVar9 == 0) {
                bVar4 = iVar2 == 6;
              }
            }
            if (bVar4) goto LAB_00dfd074;
            uVar16 = uVar16 + 1;
          } while (uVar8 != uVar16);
        }
        local_1b8 = "expires";
        local_1b0 = 7;
                    /* try { // try from 00dfd090 to 00dfd0c7 has its CatchHandler @ 00dfd234 */
        lVar12 = FUN_008f6710((long *)(lVar12 + 0x20),&local_1b8);
        puVar14 = *(undefined4 **)(lVar12 + 8);
        local_1a8 = &DAT_002bc31a;
        if (puVar14 != (undefined4 *)0x0) {
          local_1a8 = puVar14;
        }
        local_1a0 = puVar14[-1];
        uVar8 = FUN_00e20334(&local_1a8,uVar6);
        if (uVar8 <= uVar5) {
          uVar10 = (uint)uVar17;
          if (uVar8 <= local_1d0 && local_1c8 != *(uint *)(param_2 + 0x18)) {
            uVar10 = local_1c8;
            uVar8 = local_1d0;
          }
          local_1d0 = uVar8;
          local_1c8 = uVar10;
        }
      }
LAB_00dfce3c:
      uVar8 = *(uint *)(param_2 + 0x18);
      uVar17 = uVar17 + 1;
    } while (uVar17 != uVar8);
  }
  if (local_1dc != uVar8) {
    local_1c8 = local_1dc;
  }
  uVar5 = 0;
  if (local_1c8 != 1 || uVar8 != 1) {
    uVar5 = local_1c8;
  }
  FUN_0122c6f4(auStack_d0);
  return uVar5;
}

