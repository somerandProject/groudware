// rea decompile_all
// name: FUN_00c23cec
// address: 0xc23cec
// body: available
// range: 0xc23cec-0xc23f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c23cec(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined4 *__s2;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  long lVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  
  uVar5 = *(uint *)(param_1 + 1);
  iVar6 = *(int *)(param_2 + 1);
  uVar15 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar5) {
    lVar14 = *param_1;
    uVar17 = uVar5;
    do {
      uVar9 = uVar17 >> 1;
      puVar12 = (undefined8 *)(lVar14 + (long)(int)(uVar9 + uVar15) * 0x30);
      iVar7 = *(int *)(puVar12 + 1);
      iVar10 = iVar6;
      if (iVar7 <= iVar6) {
        iVar10 = iVar7;
      }
      if (iVar10 == 0) {
LAB_00c23d50:
        cVar16 = '\x01';
        if (iVar7 < iVar6) {
          cVar16 = -1;
        }
        cVar11 = '\0';
        if (iVar7 != iVar6) {
          cVar11 = cVar16;
        }
      }
      else {
        puVar13 = (undefined4 *)*puVar12;
        puVar3 = &DAT_002bc31a;
        if (puVar13 != (undefined4 *)0x0) {
          puVar3 = puVar13;
        }
        iVar10 = memcmp(puVar3,__s2,(long)iVar10);
        cVar11 = '\x01';
        if (iVar10 < 0) {
          cVar11 = -1;
        }
        if (iVar10 == 0) goto LAB_00c23d50;
      }
      pcVar2 = &DAT_002cdcd4;
      if (-1 < cVar11) {
        pcVar2 = "\x01";
      }
      pcVar4 = "";
      if (cVar11 != '\0') {
        pcVar4 = pcVar2;
      }
      uVar1 = uVar17 + ~uVar9;
      uVar17 = uVar9;
      if (*pcVar4 < '\0') {
        uVar15 = uVar9 + uVar15 + 1;
        uVar17 = uVar1;
      }
    } while (0 < (int)uVar17);
  }
  if (uVar15 == uVar5) goto LAB_00c23e94;
  lVar14 = *param_1;
  puVar12 = (undefined8 *)(lVar14 + (long)(int)uVar15 * 0x30);
  iVar7 = *(int *)(puVar12 + 1);
  iVar10 = iVar6;
  if (iVar7 <= iVar6) {
    iVar10 = iVar7;
  }
  if (iVar10 == 0) {
LAB_00c23e50:
    cVar16 = '\x01';
    if (iVar7 < iVar6) {
      cVar16 = -1;
    }
    cVar11 = '\0';
    if (iVar7 != iVar6) {
      cVar11 = cVar16;
    }
  }
  else {
    puVar13 = (undefined4 *)*puVar12;
    puVar3 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      puVar3 = puVar13;
    }
    iVar10 = memcmp(puVar3,__s2,(long)iVar10);
    cVar11 = '\x01';
    if (iVar10 < 0) {
      cVar11 = -1;
    }
    if (iVar10 == 0) goto LAB_00c23e50;
  }
  pcVar2 = &DAT_002cdcd4;
  if (-1 < cVar11) {
    pcVar2 = "\x01";
  }
  pcVar4 = "";
  if (cVar11 != '\0') {
    pcVar4 = pcVar2;
  }
  if (*pcVar4 == '\0') {
    lVar14 = lVar14 + (long)(int)uVar15 * 0x30;
    FUN_0121cbc8(lVar14,param_2,0,0x7fffffff);
    FUN_0121cbc8(lVar14 + 0x10,param_2 + 2,0,0x7fffffff);
    uVar8 = *(undefined4 *)(param_2 + 5);
    *(undefined8 *)(lVar14 + 0x20) = param_2[4];
    *(undefined4 *)(lVar14 + 0x28) = uVar8;
    return 0;
  }
LAB_00c23e94:
  if ((int)uVar5 < *(int *)((long)param_1 + 0xc)) {
    FUN_00c23f48(param_1,uVar15,0,param_2,1);
  }
  else {
    FUN_00c242b8(param_1,uVar15,0,param_2,1);
  }
  return 1;
}

