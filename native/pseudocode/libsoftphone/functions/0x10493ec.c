// rea decompile_all
// name: FUN_010493ec
// address: 0x10493ec
// body: available
// range: 0x10493ec-0x1049ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010493ec(long param_1,uint param_2,undefined8 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  char *pcVar12;
  char cVar13;
  uint *puVar14;
  byte bVar15;
  uint uVar16;
  undefined8 uVar17;
  char cVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  long *plVar24;
  long lVar25;
  long local_98;
  undefined8 uStack_90;
  uint local_88;
  uint local_84;
  char *local_80;
  undefined *puStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  pcVar12 = "sqlite_temp_master";
  if (param_2 != 1) {
    pcVar12 = "sqlite_master";
  }
  local_70 = 
  "CREATE TEMP TABLE sqlite_temp_master(\n  type text,\n  name text,\n  tbl_name text,\n  rootpage integer,\n  sql text\n)"
  ;
  if (param_2 != 1) {
    local_70 = 
    "CREATE TABLE sqlite_master(\n  type text,\n  name text,\n  tbl_name text,\n  rootpage integer,\n  sql text\n)"
    ;
  }
  local_84 = 0;
  puStack_78 = &DAT_002aa829;
  uStack_68 = 0;
  local_98 = param_1;
  uStack_90 = param_3;
  local_88 = param_2;
  local_80 = pcVar12;
  FUN_00fe71a4(&local_98,3,&local_80,0);
  uVar7 = local_84;
  if (local_84 != 0) goto LAB_01049478;
  lVar25 = (long)(int)param_2;
  lVar10 = FUN_00fc57d8(param_1,pcVar12,
                        *(undefined8 *)
                         (*(long *)(param_1 + 0x20) +
                         (-(ulong)(param_2 >> 0x1f) & 0xffffffe000000000 | (ulong)param_2 << 5)));
  if (lVar10 != 0) {
    *(byte *)(lVar10 + 0x46) = *(byte *)(lVar10 + 0x46) | 1;
  }
  lVar23 = *(long *)(param_1 + 0x20);
  plVar20 = (long *)(lVar23 + lVar25 * 0x20 + 8);
  lVar10 = *plVar20;
  if (lVar10 == 0) {
    if (param_2 == 1) {
      *(ushort *)(*(long *)(lVar23 + 0x38) + 0x72) =
           *(ushort *)(*(long *)(lVar23 + 0x38) + 0x72) | 1;
      return 0;
    }
    return 0;
  }
  if ((*(char *)(lVar10 + 0x11) == '\0') ||
     (*(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) + 1, *(char *)(lVar10 + 0x12) != '\0')) {
    cVar18 = *(char *)(lVar10 + 0x10);
    if (cVar18 == '\0') goto LAB_0104957c;
LAB_01049514:
    lVar21 = *(long *)(lVar10 + 8);
    cVar13 = '\0';
    if (*(char *)(lVar10 + 0x11) != '\0') {
      *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) + 1;
      if (*(char *)(lVar10 + 0x12) == '\0') {
        FUN_00fd3bb8(lVar10);
        cVar13 = *(char *)(lVar10 + 0x11);
      }
      else {
        cVar13 = '\x01';
      }
    }
    uVar7 = *(uint *)(*(long *)(*(long *)(lVar21 + 0x18) + 0x50) + 0x28);
    if ((cVar13 != '\0') &&
       (iVar9 = *(int *)(lVar10 + 0x14) + -1, *(int *)(lVar10 + 0x14) = iVar9, iVar9 == 0)) {
      FUN_00fd3ca0(lVar10);
    }
    lVar10 = *plVar20;
    lVar21 = *(long *)(lVar10 + 8);
    cVar13 = '\0';
    if (*(char *)(lVar10 + 0x11) != '\0') {
      *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) + 1;
      if (*(char *)(lVar10 + 0x12) == '\0') {
        FUN_00fd3bb8(lVar10);
        cVar13 = *(char *)(lVar10 + 0x11);
      }
      else {
        cVar13 = '\x01';
      }
    }
    lVar21 = *(long *)(*(long *)(lVar21 + 0x18) + 0x50);
    bVar1 = *(byte *)(lVar21 + 0x2c);
    bVar2 = *(byte *)(lVar21 + 0x2d);
    bVar3 = *(byte *)(lVar21 + 0x2e);
    bVar4 = *(byte *)(lVar21 + 0x2f);
    uVar8 = (uint)bVar4;
    if ((cVar13 != '\0') &&
       (iVar9 = *(int *)(lVar10 + 0x14) + -1, *(int *)(lVar10 + 0x14) = iVar9, iVar9 == 0)) {
      FUN_00fd3ca0(lVar10);
    }
    lVar10 = *plVar20;
    lVar21 = *(long *)(lVar10 + 8);
    cVar13 = '\0';
    if (*(char *)(lVar10 + 0x11) != '\0') {
      *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) + 1;
      if (*(char *)(lVar10 + 0x12) == '\0') {
        FUN_00fd3bb8(lVar10);
        cVar13 = *(char *)(lVar10 + 0x11);
      }
      else {
        cVar13 = '\x01';
      }
    }
    uVar16 = *(uint *)(*(long *)(*(long *)(lVar21 + 0x18) + 0x50) + 0x30);
    if ((cVar13 != '\0') &&
       (iVar9 = *(int *)(lVar10 + 0x14) + -1, *(int *)(lVar10 + 0x14) = iVar9, iVar9 == 0)) {
      FUN_00fd3ca0(lVar10);
    }
    lVar10 = *plVar20;
    if (*(char *)(lVar10 + 0x11) != '\0') {
      iVar9 = *(int *)(lVar10 + 0x14) + 1;
      *(int *)(lVar10 + 0x14) = iVar9;
      if (*(char *)(lVar10 + 0x12) == '\0') {
        FUN_00fd3bb8(lVar10);
        if (*(char *)(lVar10 + 0x11) == '\0') goto LAB_010496f8;
        iVar9 = *(int *)(lVar10 + 0x14);
      }
      *(int *)(lVar10 + 0x14) = iVar9 + -1;
      if (iVar9 + -1 == 0) {
        FUN_00fd3ca0(lVar10);
      }
    }
LAB_010496f8:
    lVar10 = *plVar20;
    lVar21 = *(long *)(lVar10 + 8);
    cVar13 = '\0';
    if (*(char *)(lVar10 + 0x11) != '\0') {
      *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) + 1;
      if (*(char *)(lVar10 + 0x12) == '\0') {
        FUN_00fd3bb8(lVar10);
        cVar13 = *(char *)(lVar10 + 0x11);
      }
      else {
        cVar13 = '\x01';
      }
    }
    uVar6 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
    lVar21 = *(long *)(*(long *)(lVar21 + 0x18) + 0x50);
    bVar5 = *(byte *)(lVar21 + 0x3b);
    uVar7 = (uint)*(byte *)(lVar21 + 0x38) << 0x18 | (uint)*(byte *)(lVar21 + 0x39) << 0x10 |
            (uint)*(byte *)(lVar21 + 0x3a) << 8 | (uint)bVar5;
    if ((cVar13 != '\0') &&
       (iVar9 = *(int *)(lVar10 + 0x14) + -1, *(int *)(lVar10 + 0x14) = iVar9, iVar9 == 0)) {
      FUN_00fd3ca0(lVar10);
    }
    plVar24 = (long *)(lVar23 + lVar25 * 0x20 + 0x18);
    puVar14 = (uint *)*plVar24;
    *puVar14 = uVar6 >> 0x10 | uVar6 << 0x10;
    if (uVar7 == 0) {
      lVar10 = *(long *)(*(long *)(param_1 + 0x20) + lVar25 * 0x20 + 0x18);
      *(ushort *)(lVar10 + 0x72) = *(ushort *)(lVar10 + 0x72) | 4;
      bVar15 = *(byte *)(param_1 + 0x4e);
LAB_01049804:
      *(byte *)((long)puVar14 + 0x71) = bVar15;
      if (puVar14[0x1d] == 0) {
        uVar7 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
        uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
        uVar16 = 0x7fffffff;
        if (uVar7 != 0x80000000) {
          uVar16 = -uVar7;
        }
        if ((int)uVar7 < 0) {
          uVar7 = uVar16;
        }
        uVar16 = 2000;
        if (uVar7 != 0) {
          uVar16 = uVar7;
        }
        uVar19 = (ulong)uVar16;
        puVar14[0x1d] = uVar16;
        lVar10 = *plVar20;
        plVar22 = *(long **)(lVar10 + 8);
        if ((*(char *)(lVar10 + 0x11) != '\0') &&
           (*(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) + 1, *(char *)(lVar10 + 0x12) == '\0')
           ) {
          FUN_00fd3bb8(lVar10);
        }
        lVar23 = *(long *)(*plVar22 + 0x110);
        *(uint *)(lVar23 + 0x1c) = uVar16;
        if ((int)uVar16 < 0) {
          lVar21 = (long)*(int *)(lVar23 + 0x24) + (long)*(int *)(lVar23 + 0x20);
          uVar19 = 0;
          if (lVar21 != 0) {
            uVar19 = ((long)(int)uVar16 * -0x400) / lVar21;
          }
        }
        (*DAT_0141bcb0)(*(undefined8 *)(lVar23 + 0x40),uVar19 & 0xffffffff);
        if ((*(char *)(lVar10 + 0x11) != '\0') &&
           (iVar9 = *(int *)(lVar10 + 0x14) + -1, *(int *)(lVar10 + 0x14) = iVar9, iVar9 == 0)) {
          FUN_00fd3ca0(lVar10);
        }
      }
      lVar10 = *plVar24;
      *(byte *)(lVar10 + 0x70) = bVar4;
      if (uVar8 == 0) {
        *(undefined1 *)(lVar10 + 0x70) = 1;
      }
      else if (4 < uVar8) {
        FUN_00fdb174(param_3,param_1,"unsupported file format");
        uVar7 = 1;
        goto LAB_010499f0;
      }
      if ((param_2 == 0) &&
         (3 < (int)((uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 | uVar8))) {
        *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xffff7fff;
      }
      uVar11 = FUN_00fbcaf4(param_1,"SELECT name, rootpage, sql FROM \'%q\'.%s ORDER BY rowid",
                            *(undefined8 *)(*(long *)(param_1 + 0x20) + lVar25 * 0x20),pcVar12);
      uVar17 = *(undefined8 *)(param_1 + 0x180);
      *(undefined8 *)(param_1 + 0x180) = 0;
      uVar8 = FUN_00fbe240(param_1,uVar11,FUN_00fe71a4,&local_98,0);
      *(undefined8 *)(param_1 + 0x180) = uVar17;
      uVar7 = local_84;
      if (uVar8 != 0) {
        uVar7 = uVar8;
      }
      FUN_00faf0e0(param_1,uVar11);
      if (uVar7 == 0) {
        FUN_00fe7530(param_1,param_2);
        if (*(char *)(param_1 + 0x51) != '\0') goto LAB_010499c0;
      }
      else {
        if (*(char *)(param_1 + 0x51) != '\0') {
LAB_010499c0:
          FUN_00fb6080(param_1);
          uVar7 = 7;
        }
        if ((*(byte *)(param_1 + 0x2e) & 1) == 0) goto LAB_010499f0;
      }
      uVar7 = 0;
      lVar10 = *(long *)(*(long *)(param_1 + 0x20) + lVar25 * 0x20 + 0x18);
      *(ushort *)(lVar10 + 0x72) = *(ushort *)(lVar10 + 0x72) | 1;
    }
    else {
      if (param_2 == 0) {
        bVar15 = bVar5 & 3;
        if ((bVar5 & 3) == 0) {
          bVar15 = 1;
        }
        *(byte *)(param_1 + 0x4e) = bVar15;
        goto LAB_01049804;
      }
      bVar15 = *(byte *)(param_1 + 0x4e);
      if (uVar7 == bVar15) goto LAB_01049804;
      FUN_00fdb174(param_3,param_1,
                   "attached databases must use the same text encoding as main database");
      uVar7 = 1;
    }
LAB_010499f0:
    if (cVar18 == '\0') {
      lVar10 = *plVar20;
      if ((*(char *)(lVar10 + 0x11) != '\0') &&
         (*(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) + 1, *(char *)(lVar10 + 0x12) == '\0'))
      {
        FUN_00fd3bb8(lVar10);
      }
      iVar9 = FUN_00fb68fc(lVar10,0);
      if (iVar9 == 0) {
        FUN_00fb67a0(lVar10,0);
      }
      if ((*(char *)(lVar10 + 0x11) != '\0') &&
         (iVar9 = *(int *)(lVar10 + 0x14) + -1, *(int *)(lVar10 + 0x14) = iVar9, iVar9 == 0)) {
        FUN_00fd3ca0(lVar10);
      }
    }
  }
  else {
    FUN_00fd3bb8(lVar10);
    lVar10 = *plVar20;
    cVar18 = *(char *)(lVar10 + 0x10);
    if (cVar18 != '\0') goto LAB_01049514;
LAB_0104957c:
    uVar7 = FUN_00fb4e40(lVar10,0);
    if (uVar7 == 0x204) {
      pcVar12 = "abort due to ROLLBACK";
    }
    else {
      if (uVar7 == 0) {
        lVar10 = *plVar20;
        goto LAB_01049514;
      }
      uVar8 = uVar7 & 0xff;
      pcVar12 = "unknown error";
      if ((uVar8 < 0x1b) && (uVar8 != 2)) {
        pcVar12 = (&PTR_s_not_an_error_013f18f0)[uVar8];
      }
    }
    FUN_00fdb174(param_3,param_1,&DAT_0027c3ec,pcVar12);
  }
  lVar10 = *plVar20;
  if ((*(char *)(lVar10 + 0x11) != '\0') &&
     (iVar9 = *(int *)(lVar10 + 0x14) + -1, *(int *)(lVar10 + 0x14) = iVar9, iVar9 == 0)) {
    FUN_00fd3ca0();
  }
LAB_01049478:
  if ((uVar7 == 0xc0a) || (uVar7 == 7)) {
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  return uVar7;
}

