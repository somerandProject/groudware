// rea decompile_all
// name: FUN_007e9c04
// address: 0x7e9c04
// body: available
// range: 0x7e9c04-0x7e9e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_007e9c04(long *param_1,undefined8 *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 *__s2;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  char cVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  char cVar17;
  
  uVar5 = *(uint *)(param_1 + 1);
  iVar6 = *(int *)(param_2 + 1);
  uVar15 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar5) {
    lVar16 = *param_1;
    uVar14 = uVar5;
    do {
      uVar8 = uVar14 >> 1;
      puVar12 = (undefined8 *)(lVar16 + (long)(int)(uVar8 + uVar15) * 0x30);
      iVar7 = *(int *)(puVar12 + 1);
      iVar9 = iVar6;
      if (iVar7 <= iVar6) {
        iVar9 = iVar7;
      }
      if (iVar9 == 0) {
LAB_007e9c6c:
        cVar17 = '\x01';
        if (iVar7 < iVar6) {
          cVar17 = -1;
        }
        cVar11 = '\0';
        if (iVar7 != iVar6) {
          cVar11 = cVar17;
        }
      }
      else {
        puVar13 = (undefined4 *)*puVar12;
        puVar2 = &DAT_002bc31a;
        if (puVar13 != (undefined4 *)0x0) {
          puVar2 = puVar13;
        }
        iVar9 = memcmp(puVar2,__s2,(long)iVar9);
        cVar11 = '\x01';
        if (iVar9 < 0) {
          cVar11 = -1;
        }
        if (iVar9 == 0) goto LAB_007e9c6c;
      }
      pcVar3 = &DAT_002cdcd4;
      if (-1 < cVar11) {
        pcVar3 = "\x01";
      }
      pcVar4 = "";
      if (cVar11 != '\0') {
        pcVar4 = pcVar3;
      }
      uVar1 = uVar14 + ~uVar8;
      uVar14 = uVar8;
      if (*pcVar4 < '\0') {
        uVar15 = uVar8 + uVar15 + 1;
        uVar14 = uVar1;
      }
    } while (0 < (int)uVar14);
  }
  if (uVar15 != uVar5) {
    puVar12 = (undefined8 *)(*param_1 + (long)(int)uVar15 * 0x30);
    iVar7 = *(int *)(puVar12 + 1);
    iVar9 = iVar6;
    if (iVar7 <= iVar6) {
      iVar9 = iVar7;
    }
    if (iVar9 == 0) {
LAB_007e9d6c:
      cVar17 = '\x01';
      if (iVar7 < iVar6) {
        cVar17 = -1;
      }
      cVar11 = '\0';
      if (iVar7 != iVar6) {
        cVar11 = cVar17;
      }
    }
    else {
      puVar13 = (undefined4 *)*puVar12;
      puVar2 = &DAT_002bc31a;
      if (puVar13 != (undefined4 *)0x0) {
        puVar2 = puVar13;
      }
      iVar9 = memcmp(puVar2,__s2,(long)iVar9);
      cVar11 = '\x01';
      if (iVar9 < 0) {
        cVar11 = -1;
      }
      if (iVar9 == 0) goto LAB_007e9d6c;
    }
    pcVar3 = &DAT_002cdcd4;
    if (-1 < cVar11) {
      pcVar3 = "\x01";
    }
    pcVar4 = "";
    if (cVar11 != '\0') {
      pcVar4 = pcVar3;
    }
    if (*pcVar4 == '\0') {
      uVar10 = 0;
      goto joined_r0x007e9de8;
    }
  }
  if ((int)uVar5 < *(int *)((long)param_1 + 0xc)) {
    FUN_007ec4d8(param_1,uVar15,0,param_2);
  }
  else {
    FUN_007ec7d8(param_1,uVar15,0,param_2);
  }
  uVar10 = 1;
joined_r0x007e9de8:
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar15;
  }
  return uVar10;
}

