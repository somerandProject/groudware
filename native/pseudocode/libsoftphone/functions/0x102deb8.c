// rea decompile_all
// name: FUN_0102deb8
// address: 0x102deb8
// body: available
// range: 0x102deb8-0x102e253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0102deb8(long param_1,char *param_2)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  uint uVar11;
  long *plVar12;
  char *pcVar13;
  int *piVar14;
  int *piVar15;
  undefined8 *puVar16;
  char *pcVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  
  plVar12 = *(long **)(param_1 + 0x28);
  cVar3 = *param_2;
  plVar1 = (long *)*plVar12;
  piVar14 = (int *)plVar12[1];
  lVar20 = plVar12[3];
  if (cVar3 == -100) {
LAB_0102defc:
    if ((piVar14 != (int *)0x0) && (iVar6 = *piVar14, 0 < iVar6)) {
      piVar14 = piVar14 + 0x12;
      do {
        if (*(int *)(param_2 + 0x2c) == *piVar14) {
          uVar11 = *(uint *)(lVar20 + 0x28);
          lVar18 = *(long *)(lVar20 + 0x20);
          if ((int)uVar11 < 1) goto LAB_0102e038;
          uVar19 = 0;
          piVar14 = (int *)(lVar18 + 0xc);
          goto LAB_0102e014;
        }
        iVar6 = iVar6 + -1;
        piVar14 = piVar14 + 0x1c;
      } while (iVar6 != 0);
    }
    return 1;
  }
  if (cVar3 != -0x65) {
    if (cVar3 != -0x66) {
      return 0;
    }
    goto LAB_0102defc;
  }
  if ((*(ushort *)(plVar12 + 6) >> 3 & 1) != 0) {
    return 0;
  }
  if (*(uint *)(param_1 + 0x20) != (uint)(byte)param_2[0x36]) {
    return 0;
  }
  uVar11 = *(uint *)(lVar20 + 0x38);
  uVar21 = (ulong)uVar11;
  puVar16 = *(undefined8 **)(lVar20 + 0x30);
  if (0 < (int)uVar11) {
    uVar19 = 0;
    puVar7 = puVar16;
    do {
      iVar6 = FUN_010108c4(*puVar7,param_2,0xffffffff);
      if (iVar6 == 0) goto LAB_0102e244;
      uVar19 = uVar19 + 1;
      puVar7 = puVar7 + 3;
    } while (uVar11 != uVar19);
  }
  uVar4 = *(undefined1 *)(*plVar1 + 0x4e);
  if ((uVar11 & uVar11 - 1) == 0) {
    iVar6 = 0x18;
    if (uVar11 != 0) {
      iVar6 = uVar11 * 0x30;
    }
    puVar7 = (undefined8 *)FUN_00fc76fc(*plVar1,puVar16,(long)iVar6);
    if (puVar7 == (undefined8 *)0x0) {
      *(undefined8 **)(lVar20 + 0x30) = puVar16;
      uVar19 = 0xffffffff;
      goto LAB_0102e244;
    }
  }
  else {
    puVar7 = puVar16;
  }
  puVar16 = puVar7 + (long)(int)uVar11 * 3;
  *puVar16 = 0;
  puVar16[1] = 0;
  puVar16[2] = 0;
  *(undefined8 **)(lVar20 + 0x30) = puVar7;
  *(int *)(lVar20 + 0x38) = *(int *)(lVar20 + 0x38) + 1;
  uVar19 = uVar11;
  if (-1 < (int)uVar11) {
    lVar18 = *plVar1;
    iVar6 = *(int *)((long)plVar1 + 0x54) + 1;
    puVar7[uVar21 * 3] = param_2;
    *(int *)((long)plVar1 + 0x54) = iVar6;
    *(int *)(puVar7 + uVar21 * 3 + 2) = iVar6;
    pcVar17 = *(char **)(param_2 + 8);
    if (pcVar17 == (char *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0xffffffff;
      pcVar13 = pcVar17;
      do {
        cVar3 = *pcVar13;
        uVar11 = uVar11 + 1;
        pcVar13 = pcVar13 + 1;
      } while (cVar3 != '\0');
      uVar11 = uVar11 & 0x3fffffff;
    }
    if (*(undefined4 **)(param_2 + 0x20) == (undefined4 *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = **(undefined4 **)(param_2 + 0x20);
    }
    uVar9 = FUN_00fc3334(lVar18,pcVar17,uVar11,uVar10,uVar4,0);
    puVar7[uVar21 * 3 + 1] = uVar9;
    if (((byte)param_2[4] >> 4 & 1) == 0) {
      *(undefined4 *)((long)puVar7 + uVar21 * 0x18 + 0x14) = 0xffffffff;
    }
    else {
      lVar18 = plVar1[10];
      *(int *)(plVar1 + 10) = (int)lVar18 + 1;
      *(int *)((long)puVar7 + uVar21 * 0x18 + 0x14) = (int)lVar18;
    }
  }
LAB_0102e244:
  *(short *)(param_2 + 0x32) = (short)uVar19;
  *(long *)(param_2 + 0x38) = lVar20;
  return 1;
  while( true ) {
    uVar19 = uVar19 + 1;
    piVar14 = piVar14 + 8;
    if (uVar11 == uVar19) break;
LAB_0102e014:
    if ((piVar14[-1] == *(int *)(param_2 + 0x2c)) && (*piVar14 == (int)*(short *)(param_2 + 0x30)))
    {
      uVar11 = uVar19;
      goto LAB_0102e1c8;
    }
  }
LAB_0102e038:
  lVar8 = lVar18;
  if ((uVar11 & uVar11 - 1) == 0) {
    iVar6 = 0x20;
    if (uVar11 != 0) {
      iVar6 = uVar11 << 6;
    }
    lVar8 = FUN_00fc76fc(*plVar1,lVar18,(long)iVar6);
    if (lVar8 == 0) {
      uVar11 = 0xffffffff;
      *(long *)(lVar20 + 0x20) = lVar18;
      goto LAB_0102e1c8;
    }
  }
  puVar16 = (undefined8 *)(lVar8 + (long)(int)uVar11 * 0x20);
  puVar16[1] = 0;
  *puVar16 = 0;
  puVar16[3] = 0;
  puVar16[2] = 0;
  *(long *)(lVar20 + 0x20) = lVar8;
  *(int *)(lVar20 + 0x28) = *(int *)(lVar20 + 0x28) + 1;
  if (-1 < (int)uVar11) {
    puVar16 = (undefined8 *)(lVar8 + (ulong)uVar11 * 0x20);
    iVar6 = *(int *)((long)plVar1 + 0x54);
    iVar2 = *(int *)(param_2 + 0x2c);
    sVar5 = *(short *)(param_2 + 0x30);
    *puVar16 = *(undefined8 *)(param_2 + 0x40);
    iVar6 = iVar6 + 1;
    piVar15 = *(int **)(lVar20 + 0x18);
    puVar16[3] = param_2;
    *(int *)(puVar16 + 1) = iVar2;
    *(int *)((long)puVar16 + 0xc) = (int)sVar5;
    *(int *)((long)puVar16 + 0x14) = iVar6;
    *(int *)((long)plVar1 + 0x54) = iVar6;
    piVar14 = (int *)(puVar16 + 2);
    *piVar14 = -1;
    if ((piVar15 != (int *)0x0) && (0 < *piVar15)) {
      iVar6 = 0;
      puVar16 = *(undefined8 **)(piVar15 + 2);
      do {
        pcVar17 = (char *)*puVar16;
        if (((*pcVar17 == -0x66) && (*(int *)(pcVar17 + 0x2c) == iVar2)) &&
           (*(short *)(pcVar17 + 0x30) == sVar5)) {
          *piVar14 = iVar6;
          goto LAB_0102e1c8;
        }
        iVar6 = iVar6 + 1;
        puVar16 = puVar16 + 4;
      } while (*piVar15 != iVar6);
    }
    iVar6 = *(int *)(lVar20 + 0xc);
    *piVar14 = iVar6;
    *(int *)(lVar20 + 0xc) = iVar6 + 1;
  }
LAB_0102e1c8:
  *(long *)(param_2 + 0x38) = lVar20;
  *(short *)(param_2 + 0x32) = (short)uVar11;
  *param_2 = -100;
  return 1;
}

