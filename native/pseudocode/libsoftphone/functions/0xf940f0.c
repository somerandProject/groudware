// rea decompile_all
// name: FUN_00f940f0
// address: 0xf940f0
// body: available
// range: 0xf940f0-0xf94533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf94530 to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f940f0(long param_1,char *param_2,long *param_3)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  size_t sVar6;
  byte *__s;
  uint *puVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  int *piVar11;
  long *plVar12;
  long lVar13;
  undefined4 uVar14;
  ulong uVar15;
  long *plVar16;
  uint uVar17;
  byte local_88 [7];
  byte local_81 [33];
  
  uVar17 = 0;
  do {
    pcVar4 = strchr(param_2,0x25);
    if (pcVar4 == (char *)0x0) {
      if (*(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x10) < 0x20) {
        FUN_00f8e624(param_1,1);
      }
      sVar6 = strlen(param_2);
      plVar16 = *(long **)(param_1 + 0x10);
      lVar5 = FUN_00f9d1a4(param_1,param_2,sVar6);
      *plVar16 = lVar5;
      *(uint *)(plVar16 + 1) = *(byte *)(lVar5 + 8) | 0x40;
      FUN_00f8e768(param_1);
      if (uVar17 != 0) {
        FUN_00fa44a4(param_1,uVar17 | 1);
      }
      return *(long *)(*(long *)(param_1 + 0x10) + -0x10) + 0x18;
    }
    plVar16 = *(long **)(param_1 + 0x10);
    lVar5 = FUN_00f9d1a4(param_1,param_2,(long)pcVar4 - (long)param_2);
    *plVar16 = lVar5;
    *(uint *)(plVar16 + 1) = *(byte *)(lVar5 + 8) | 0x40;
    FUN_00f8e768(param_1);
    switch(pcVar4[1]) {
    case '%':
      plVar16 = *(long **)(param_1 + 0x10);
      sVar6 = 1;
      __s = &DAT_002c9997;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00f8daa8(param_1,"invalid option \'%%%c\' to \'lua_pushfstring\'");
    case 'I':
      iVar3 = (int)param_3[3];
      plVar16 = *(long **)(param_1 + 0x10);
      if ((iVar3 < 0) && (*(int *)(param_3 + 3) = iVar3 + 8, iVar3 + 8 < 1)) {
        plVar12 = (long *)(param_3[1] + (long)iVar3);
      }
      else {
        plVar12 = (long *)*param_3;
        *param_3 = (long)(plVar12 + 1);
      }
      lVar5 = *plVar12;
      uVar14 = 0x13;
      goto LAB_00f94368;
    case 'U':
      iVar3 = (int)param_3[3];
      if ((iVar3 < 0) && (*(int *)(param_3 + 3) = iVar3 + 8, iVar3 + 8 < 1)) {
        puVar8 = (ulong *)(param_3[1] + (long)iVar3);
      }
      else {
        puVar8 = (ulong *)*param_3;
        *param_3 = (long)(puVar8 + 1);
      }
      uVar9 = *puVar8;
      if (uVar9 < 0x80) {
        local_81[0] = (byte)uVar9;
        iVar3 = 1;
      }
      else {
        lVar13 = 0;
        lVar5 = 0x700000000;
        uVar1 = 0x3f;
        do {
          uVar15 = uVar1;
          uVar1 = uVar15 >> 1;
          bVar2 = (byte)uVar9;
          uVar9 = uVar9 >> 6;
          lVar5 = lVar5 + -0x100000000;
          local_81[lVar13] = bVar2 & 0x3f | 0x80;
          lVar13 = lVar13 + -1;
        } while (uVar1 < uVar9);
        local_88[lVar5 >> 0x20] = (byte)uVar9 | ~(byte)uVar15 & 0xfe;
        iVar3 = 1 - (int)lVar13;
      }
      plVar16 = *(long **)(param_1 + 0x10);
      sVar6 = (size_t)iVar3;
      __s = local_81 + (1 - sVar6);
      break;
    case 'c':
      iVar3 = (int)param_3[3];
      if ((iVar3 < 0) && (*(int *)(param_3 + 3) = iVar3 + 8, iVar3 + 8 < 1)) {
        puVar7 = (uint *)(param_3[1] + (long)iVar3);
      }
      else {
        puVar7 = (uint *)*param_3;
        *param_3 = (long)(puVar7 + 2);
      }
      local_88[0] = (byte)*puVar7;
      if (((byte)(&DAT_002fc511)[(ulong)*puVar7 & 0xff] >> 2 & 1) != 0) {
        plVar16 = *(long **)(param_1 + 0x10);
        __s = local_88;
        sVar6 = 1;
        break;
      }
      FUN_00f94534(param_1,"<\\%d>");
      goto LAB_00f94168;
    case 'd':
      iVar3 = (int)param_3[3];
      plVar16 = *(long **)(param_1 + 0x10);
      if ((iVar3 < 0) && (*(int *)(param_3 + 3) = iVar3 + 8, iVar3 + 8 < 1)) {
        piVar11 = (int *)(param_3[1] + (long)iVar3);
      }
      else {
        piVar11 = (int *)*param_3;
        *param_3 = (long)(piVar11 + 2);
      }
      lVar5 = (long)*piVar11;
      uVar14 = 0x13;
      goto LAB_00f94368;
    case 'f':
      iVar3 = *(int *)((long)param_3 + 0x1c);
      plVar16 = *(long **)(param_1 + 0x10);
      if ((iVar3 < 0) && (*(int *)((long)param_3 + 0x1c) = iVar3 + 0x10, iVar3 + 0x10 < 1)) {
        plVar12 = (long *)(param_3[2] + (long)iVar3);
      }
      else {
        plVar12 = (long *)*param_3;
        *param_3 = (long)(plVar12 + 1);
      }
      lVar5 = *plVar12;
      uVar14 = 3;
LAB_00f94368:
      *plVar16 = lVar5;
      *(undefined4 *)(plVar16 + 1) = uVar14;
      FUN_00f8e768(param_1);
      FUN_00f93fb0(param_1,*(long *)(param_1 + 0x10) + -0x10);
      goto LAB_00f94168;
    case 'p':
      iVar3 = (int)param_3[3];
      if ((iVar3 < 0) && (*(int *)(param_3 + 3) = iVar3 + 8, iVar3 + 8 < 1)) {
        puVar10 = (undefined8 *)(param_3[1] + (long)iVar3);
      }
      else {
        puVar10 = (undefined8 *)*param_3;
        *param_3 = (long)(puVar10 + 1);
      }
      iVar3 = FUN_00f94078(local_88,0x28,0x28,&DAT_002a956b,*puVar10);
      plVar16 = *(long **)(param_1 + 0x10);
      sVar6 = (size_t)iVar3;
      __s = local_88;
      break;
    case 's':
      iVar3 = (int)param_3[3];
      if ((iVar3 < 0) && (*(int *)(param_3 + 3) = iVar3 + 8, iVar3 + 8 < 1)) {
        puVar10 = (undefined8 *)(param_3[1] + (long)iVar3);
      }
      else {
        puVar10 = (undefined8 *)*param_3;
        *param_3 = (long)(puVar10 + 1);
      }
      __s = (byte *)"(null)";
      if ((byte *)*puVar10 != (byte *)0x0) {
        __s = (byte *)*puVar10;
      }
      sVar6 = strlen((char *)__s);
      plVar16 = *(long **)(param_1 + 0x10);
    }
    lVar5 = FUN_00f9d1a4(param_1,__s,sVar6);
    *plVar16 = lVar5;
    *(uint *)(plVar16 + 1) = *(byte *)(lVar5 + 8) | 0x40;
    FUN_00f8e768(param_1);
LAB_00f94168:
    uVar17 = uVar17 + 2;
    param_2 = pcVar4 + 2;
  } while( true );
}

