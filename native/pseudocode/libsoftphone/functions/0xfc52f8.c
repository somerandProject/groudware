// rea decompile_all
// name: FUN_00fc52f8
// address: 0xfc52f8
// body: available
// range: 0xfc52f8-0xfc56bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fc52f8(long param_1,undefined8 param_2,undefined8 param_3,byte *param_4,
                 undefined8 *param_5,undefined8 *param_6,uint *param_7,uint *param_8,uint *param_9)

{
  undefined *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  char *pcVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  char *pcVar17;
  char *pcVar18;
  uint uVar19;
  long local_90;
  long local_68;
  
  local_68 = 0;
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  iVar6 = *(int *)(param_1 + 0x28);
  if (0 < iVar6) {
    lVar14 = 0;
    lVar16 = 8;
    do {
      lVar7 = *(long *)(*(long *)(param_1 + 0x20) + lVar16);
      if (((lVar7 != 0) && (*(char *)(lVar7 + 0x11) != '\0')) &&
         (*(int *)(lVar7 + 0x14) = *(int *)(lVar7 + 0x14) + 1, *(char *)(lVar7 + 0x12) == '\0')) {
        FUN_00fd3bb8();
        iVar6 = *(int *)(param_1 + 0x28);
      }
      lVar14 = lVar14 + 1;
      lVar16 = lVar16 + 0x20;
    } while (lVar14 < iVar6);
  }
  uVar5 = FUN_00fc56c0(param_1,&local_68);
  if (uVar5 != 0) {
LAB_00fc53c0:
    local_90 = 0;
    pcVar17 = (char *)0x0;
    pcVar18 = (char *)0x0;
    uVar19 = 0;
    uVar15 = 0;
    uVar8 = 0;
    goto LAB_00fc53dc;
  }
  local_90 = FUN_00fc57d8(param_1,param_3,param_2);
  if (local_90 == 0) {
    local_90 = 0;
    pcVar17 = (char *)0x0;
    pcVar18 = (char *)0x0;
    uVar19 = 0;
    uVar15 = 0;
    uVar8 = 0;
    goto LAB_00fc53dc;
  }
  if (*(long *)(local_90 + 0x18) != 0) goto LAB_00fc53c0;
  if (param_4 == (byte *)0x0) {
LAB_00fc568c:
    pcVar9 = (char *)0x0;
    uVar19 = 0;
    uVar8 = 0;
    uVar15 = 1;
    pcVar17 = "INTEGER";
  }
  else {
    sVar2 = *(short *)(local_90 + 0x3e);
    if (sVar2 < 1) {
      lVar14 = 0;
      puVar10 = (undefined8 *)0x0;
LAB_00fc5618:
      uVar8 = (uint)lVar14;
      if (uVar8 == (int)sVar2) goto LAB_00fc5620;
    }
    else {
      lVar14 = 0;
      do {
        puVar10 = (undefined8 *)(*(long *)(local_90 + 8) + lVar14 * 0x30);
        pbVar11 = (byte *)*puVar10;
        if (pbVar11 != (byte *)0x0) {
          uVar13 = (ulong)*pbVar11;
          pbVar12 = param_4;
          if (*pbVar11 != 0) {
            do {
              pbVar11 = pbVar11 + 1;
              if ((&DAT_002fed8a)[uVar13] != (&DAT_002fed8a)[*pbVar12]) break;
              uVar13 = (ulong)*pbVar11;
              pbVar12 = pbVar12 + 1;
            } while (*pbVar11 != 0);
          }
          if ((&DAT_002fed8a)[uVar13] == (&DAT_002fed8a)[*pbVar12]) goto LAB_00fc5618;
        }
        lVar14 = lVar14 + 1;
      } while (lVar14 != sVar2);
LAB_00fc5620:
      if (((*(byte *)(local_90 + 0x46) >> 5 & 1) != 0) || (iVar6 = FUN_00fc58dc(), iVar6 == 0))
      goto LAB_00fc53c0;
      uVar3 = *(ushort *)(local_90 + 0x3c);
      if ((short)uVar3 < 0) goto LAB_00fc568c;
      uVar8 = (uint)uVar3;
      puVar10 = (undefined8 *)(*(long *)(local_90 + 8) + (ulong)uVar3 * 0x30);
    }
    if (puVar10 == (undefined8 *)0x0) goto LAB_00fc568c;
    pcVar17 = (char *)puVar10[3];
    pcVar9 = (char *)puVar10[4];
    uVar19 = (uint)(*(char *)(puVar10 + 5) != '\0');
    uVar15 = *(byte *)((long)puVar10 + 0x2b) & 1;
    if (uVar8 == (int)*(short *)(local_90 + 0x3c)) {
      uVar8 = *(byte *)(local_90 + 0x46) >> 3 & 1;
    }
    else {
      uVar8 = 0;
    }
  }
  pcVar18 = "BINARY";
  if (pcVar9 != (char *)0x0) {
    pcVar18 = pcVar9;
  }
LAB_00fc53dc:
  iVar6 = *(int *)(param_1 + 0x28);
  if (0 < iVar6) {
    lVar14 = 0;
    lVar16 = 8;
    do {
      lVar7 = *(long *)(*(long *)(param_1 + 0x20) + lVar16);
      if (((lVar7 != 0) && (*(char *)(lVar7 + 0x11) != '\0')) &&
         (iVar4 = *(int *)(lVar7 + 0x14) + -1, *(int *)(lVar7 + 0x14) = iVar4, iVar4 == 0)) {
        FUN_00fd3ca0();
        iVar6 = *(int *)(param_1 + 0x28);
      }
      lVar14 = lVar14 + 1;
      lVar16 = lVar16 + 0x20;
    } while (lVar14 < iVar6);
  }
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = pcVar17;
  }
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = pcVar18;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar19;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar15;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar8;
  }
  if ((uVar5 == 0) && (local_90 == 0)) {
    FUN_00faf0e0(param_1,local_68);
    local_68 = FUN_00fbcaf4(param_1,"no such table column: %s.%s",param_3,param_4);
    uVar5 = 1;
  }
  puVar1 = (undefined *)0x0;
  if (local_68 != 0) {
    puVar1 = &DAT_0027c3ec;
  }
  FUN_00fb4388(param_1,uVar5,puVar1);
  FUN_00faf0e0(param_1,local_68);
  if ((uVar5 == 0xc0a) || (*(char *)(param_1 + 0x51) != '\0')) {
    FUN_00fd8828(param_1);
    uVar5 = 7;
    lVar14 = *(long *)(param_1 + 0x18);
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x48) & uVar5;
    lVar14 = *(long *)(param_1 + 0x18);
  }
  if (lVar14 != 0) {
    (*DAT_0141bc70)();
  }
  return uVar5;
}

