// rea decompile_all
// name: FUN_00e072cc
// address: 0xe072cc
// body: available
// range: 0xe072cc-0xe077cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e072cc(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  undefined4 *__s1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined *local_158;
  undefined4 local_150;
  undefined *local_148;
  undefined4 local_140;
  undefined *local_138;
  undefined4 local_130;
  undefined *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  plVar1 = (long *)(param_1 + 0x10);
  local_70 = 3;
  local_78 = "Uri";
  uVar7 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar7 < 0) || (lVar21 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar21 == 0)) {
    lVar21 = FUN_0122c33c();
  }
  plVar2 = (long *)(param_2 + 0x10);
  local_78 = "Uri";
  local_70 = 3;
  uVar7 = FUN_0122bc3c(plVar2,&local_78,0xffffffff);
  if (((int)uVar7 < 0) || (lVar24 = *(long *)(*plVar2 + (ulong)uVar7 * 8), lVar24 == 0)) {
    lVar24 = FUN_0122c33c();
  }
  local_78 = "Params";
  local_70 = 6;
  uVar7 = FUN_0122bc3c((long *)(lVar21 + 0x10),&local_78,0xffffffff);
  if (((int)uVar7 < 0) ||
     (lVar20 = *(long *)(*(long *)(lVar21 + 0x10) + (ulong)uVar7 * 8), lVar20 == 0)) {
    lVar20 = FUN_0122c33c();
  }
  local_78 = "Params";
  local_70 = 6;
  uVar7 = FUN_0122bc3c((long *)(lVar24 + 0x10),&local_78,0xffffffff);
  if (((int)uVar7 < 0) ||
     (lVar22 = *(long *)(*(long *)(lVar24 + 0x10) + (ulong)uVar7 * 8), lVar22 == 0)) {
    lVar22 = FUN_0122c33c();
  }
  local_78 = "Params";
  local_70 = 6;
  uVar7 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar7 < 0) || (lVar23 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar23 == 0)) {
    lVar23 = FUN_0122c33c();
  }
  local_78 = "Params";
  local_70 = 6;
  uVar7 = FUN_0122bc3c(plVar2,&local_78,0xffffffff);
  if (((int)uVar7 < 0) || (lVar19 = *(long *)(*plVar2 + (ulong)uVar7 * 8), lVar19 == 0)) {
    lVar19 = FUN_0122c33c();
  }
  local_88 = "rinstance";
  local_80 = 9;
  lVar20 = FUN_008f6710(lVar20 + 0x20,&local_88);
  puVar17 = *(undefined4 **)(lVar20 + 8);
  iVar10 = puVar17[-1];
  __s1 = &DAT_002bc31a;
  if (puVar17 != (undefined4 *)0x0) {
    __s1 = puVar17;
  }
  local_98 = "rinstance";
  local_90 = 9;
  lVar20 = FUN_008f6710(lVar22 + 0x20,&local_98);
  puVar11 = *(undefined4 **)(lVar20 + 8);
  iVar3 = puVar11[-1];
  puVar17 = &DAT_002bc31a;
  if (puVar11 != (undefined4 *)0x0) {
    puVar17 = puVar11;
  }
  local_a8 = "reg-id";
  local_a0 = 6;
  lVar20 = FUN_008f6710(lVar23 + 0x20,&local_a8);
  puVar12 = *(undefined4 **)(lVar20 + 8);
  iVar9 = puVar12[-1];
  puVar11 = &DAT_002bc31a;
  if (puVar12 != (undefined4 *)0x0) {
    puVar11 = puVar12;
  }
  local_b8 = "reg-id";
  local_b0 = 6;
  lVar20 = FUN_008f6710(lVar19 + 0x20,&local_b8);
  puVar13 = *(undefined4 **)(lVar20 + 8);
  iVar4 = puVar13[-1];
  puVar12 = &DAT_002bc31a;
  if (puVar13 != (undefined4 *)0x0) {
    puVar12 = puVar13;
  }
  local_c8 = "+sip.instance";
  local_c0 = 0xd;
  lVar20 = FUN_008f6710(lVar23 + 0x20,&local_c8);
  puVar14 = *(undefined4 **)(lVar20 + 8);
  iVar5 = puVar14[-1];
  puVar13 = &DAT_002bc31a;
  if (puVar14 != (undefined4 *)0x0) {
    puVar13 = puVar14;
  }
  local_d8 = "+sip.instance";
  local_d0 = 0xd;
  lVar20 = FUN_008f6710(lVar19 + 0x20,&local_d8);
  puVar15 = *(undefined4 **)(lVar20 + 8);
  lVar21 = lVar21 + 0x20;
  iVar6 = puVar15[-1];
  puVar14 = &DAT_002bc31a;
  if (puVar15 != (undefined4 *)0x0) {
    puVar14 = puVar15;
  }
  local_e0 = 6;
  local_e8 = "scheme";
  lVar20 = FUN_008f6710(lVar21,&local_e8);
  lVar24 = lVar24 + 0x20;
  local_f8 = "scheme";
  local_f0 = 6;
  lVar22 = FUN_008f6710(lVar24,&local_f8);
  puVar16 = *(undefined4 **)(lVar20 + 8);
  puVar18 = *(undefined4 **)(lVar22 + 8);
  iVar8 = puVar16[-1];
  puVar15 = &DAT_002bc31a;
  if (puVar16 != (undefined4 *)0x0) {
    puVar15 = puVar16;
  }
  puVar16 = &DAT_002bc31a;
  if (puVar18 != (undefined4 *)0x0) {
    puVar16 = puVar18;
  }
  if ((iVar8 == puVar18[-1]) &&
     ((iVar8 == 0 || (iVar8 = memcmp(puVar15,puVar16,(long)iVar8), iVar8 == 0)))) {
    local_100 = 4;
    local_108 = &DAT_002ab026;
    lVar20 = FUN_008f6710(lVar21,&local_108);
    local_118 = &DAT_002ab026;
    local_110 = 4;
    lVar22 = FUN_008f6710(lVar24,&local_118);
    puVar16 = *(undefined4 **)(lVar20 + 8);
    puVar18 = *(undefined4 **)(lVar22 + 8);
    iVar8 = puVar16[-1];
    puVar15 = &DAT_002bc31a;
    if (puVar16 != (undefined4 *)0x0) {
      puVar15 = puVar16;
    }
    puVar16 = &DAT_002bc31a;
    if (puVar18 != (undefined4 *)0x0) {
      puVar16 = puVar18;
    }
    if ((iVar8 == puVar18[-1]) &&
       ((iVar8 == 0 || (iVar8 = memcmp(puVar15,puVar16,(long)iVar8), iVar8 == 0)))) {
      local_120 = 4;
      local_128 = &DAT_0029e439;
      lVar20 = FUN_008f6710(lVar21,&local_128);
      local_138 = &DAT_0029e439;
      local_130 = 4;
      lVar22 = FUN_008f6710(lVar24,&local_138);
      puVar16 = *(undefined4 **)(lVar20 + 8);
      puVar18 = *(undefined4 **)(lVar22 + 8);
      iVar8 = puVar16[-1];
      puVar15 = &DAT_002bc31a;
      if (puVar16 != (undefined4 *)0x0) {
        puVar15 = puVar16;
      }
      puVar16 = &DAT_002bc31a;
      if (puVar18 != (undefined4 *)0x0) {
        puVar16 = puVar18;
      }
      if ((iVar8 == puVar18[-1]) &&
         ((iVar8 == 0 || (iVar8 = memcmp(puVar15,puVar16,(long)iVar8), iVar8 == 0)))) {
        local_140 = 4;
        local_148 = &DAT_00277c5c;
        lVar21 = FUN_008f6710(lVar21,&local_148);
        local_158 = &DAT_00277c5c;
        local_150 = 4;
        lVar24 = FUN_008f6710(lVar24,&local_158);
        puVar16 = *(undefined4 **)(lVar21 + 8);
        puVar18 = *(undefined4 **)(lVar24 + 8);
        iVar8 = puVar16[-1];
        puVar15 = &DAT_002bc31a;
        if (puVar16 != (undefined4 *)0x0) {
          puVar15 = puVar16;
        }
        puVar16 = &DAT_002bc31a;
        if (puVar18 != (undefined4 *)0x0) {
          puVar16 = puVar18;
        }
        if ((iVar8 == puVar18[-1]) &&
           ((iVar8 == 0 || (iVar8 = memcmp(puVar15,puVar16,(long)iVar8), iVar8 == 0)))) {
          if (((iVar9 != iVar4) ||
              (((iVar9 == 0 || (iVar9 = memcmp(puVar11,puVar12,(long)iVar9), iVar9 != 0)) ||
               (iVar5 != iVar6)))) ||
             (((iVar6 != 0 && (iVar9 = memcmp(puVar13,puVar14,(long)iVar6), iVar9 != 0)) ||
              (iVar5 == 0)))) {
            if (iVar10 != iVar3) {
              return false;
            }
            if (iVar10 != 0) {
              iVar10 = memcmp(__s1,puVar17,(long)iVar10);
              return iVar10 == 0;
            }
          }
          return true;
        }
      }
    }
  }
  return false;
}

