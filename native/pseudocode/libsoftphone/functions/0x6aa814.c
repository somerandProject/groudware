// rea decompile_all
// name: FUN_006aa814
// address: 0x6aa814
// body: available
// range: 0x6aa814-0x6aaa3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006aa814(long *param_1,undefined8 *param_2,uint *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *__s2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  undefined4 *puVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  char cVar16;
  uint uVar17;
  
  uVar6 = *(uint *)(param_1 + 1);
  iVar7 = *(int *)(param_2 + 1);
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  uVar13 = 0;
  if (0 < (int)uVar6) {
    lVar14 = *param_1;
    uVar17 = uVar6;
    do {
      uVar9 = uVar17 >> 1;
      puVar2 = (undefined8 *)(lVar14 + (long)(int)(uVar9 + uVar13) * 0x20);
      iVar8 = *(int *)(puVar2 + 1);
      iVar10 = iVar7;
      if (iVar8 <= iVar7) {
        iVar10 = iVar8;
      }
      if (iVar10 == 0) {
LAB_006aa880:
        cVar16 = '\x01';
        if (iVar8 < iVar7) {
          cVar16 = -1;
        }
        cVar11 = '\0';
        if (iVar8 != iVar7) {
          cVar11 = cVar16;
        }
      }
      else {
        puVar12 = (undefined4 *)*puVar2;
        puVar4 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          puVar4 = puVar12;
        }
        iVar10 = memcmp(puVar4,__s2,(long)iVar10);
        cVar11 = '\x01';
        if (iVar10 < 0) {
          cVar11 = -1;
        }
        if (iVar10 == 0) goto LAB_006aa880;
      }
      pcVar3 = &DAT_002cdcd4;
      if (-1 < cVar11) {
        pcVar3 = "\x01";
      }
      pcVar5 = "";
      if (cVar11 != '\0') {
        pcVar5 = pcVar3;
      }
      uVar1 = uVar17 + ~uVar9;
      uVar17 = uVar9;
      if (*pcVar5 < '\0') {
        uVar13 = uVar9 + uVar13 + 1;
        uVar17 = uVar1;
      }
    } while (0 < (int)uVar17);
  }
  if (uVar13 != uVar6) {
    puVar2 = (undefined8 *)(*param_1 + (long)(int)uVar13 * 0x20);
    iVar8 = *(int *)(puVar2 + 1);
    iVar10 = iVar7;
    if (iVar8 <= iVar7) {
      iVar10 = iVar8;
    }
    if (iVar10 == 0) {
LAB_006aa97c:
      cVar16 = '\x01';
      if (iVar8 < iVar7) {
        cVar16 = -1;
      }
      cVar11 = '\0';
      if (iVar8 != iVar7) {
        cVar11 = cVar16;
      }
    }
    else {
      puVar12 = (undefined4 *)*puVar2;
      puVar4 = &DAT_002bc31a;
      if (puVar12 != (undefined4 *)0x0) {
        puVar4 = puVar12;
      }
      iVar10 = memcmp(puVar4,__s2,(long)iVar10);
      cVar11 = '\x01';
      if (iVar10 < 0) {
        cVar11 = -1;
      }
      if (iVar10 == 0) goto LAB_006aa97c;
    }
    pcVar3 = &DAT_002cdcd4;
    if (-1 < cVar11) {
      pcVar3 = "\x01";
    }
    pcVar5 = "";
    if (cVar11 != '\0') {
      pcVar5 = pcVar3;
    }
    if (*pcVar5 == '\0') {
      uVar15 = 0;
      goto joined_r0x006aaa04;
    }
  }
  if ((int)uVar6 < *(int *)((long)param_1 + 0xc)) {
    FUN_006ab080(param_1,uVar13,0,param_2,1);
  }
  else {
    FUN_006ab9c8(param_1,uVar13,0,param_2,1);
  }
  uVar15 = 1;
joined_r0x006aaa04:
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar13;
  }
  return uVar15;
}

