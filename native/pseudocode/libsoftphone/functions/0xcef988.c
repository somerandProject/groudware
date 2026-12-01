// rea decompile_all
// name: FUN_00cef988
// address: 0xcef988
// body: available
// range: 0xcef988-0xcefcd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcefcd4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00cef988(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  ulong uVar11;
  byte **ppbVar12;
  long lVar13;
  uint uVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  byte **__s;
  byte *pbVar19;
  uint uVar20;
  byte *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 local_58;
  
  uVar6 = FUN_00cf7f94();
  uVar20 = *(uint *)(param_1 + 1);
  if (uVar6 == uVar20) {
    pbVar18 = (byte *)*param_2;
    uVar14 = *(uint *)(pbVar18 + -4);
  }
  else {
    pbVar18 = (byte *)*param_2;
    lVar13 = *param_1;
    pbVar16 = *(byte **)(lVar13 + (long)(int)uVar6 * 0x18);
    uVar14 = *(uint *)(pbVar18 + -4);
    uVar3 = *(uint *)(pbVar16 + -4);
    pbVar19 = (byte *)&DAT_002bc31a;
    if (pbVar16 != (byte *)0x0) {
      pbVar19 = pbVar16;
    }
    pbVar16 = (byte *)&DAT_002bc31a;
    if (pbVar18 != (byte *)0x0) {
      pbVar16 = pbVar18;
    }
    uVar17 = uVar14;
    if ((int)uVar3 <= (int)uVar14) {
      uVar17 = uVar3;
    }
    uVar11 = (ulong)uVar17;
    if (uVar17 != 0) {
      do {
        uVar11 = uVar11 - 1;
        bVar4 = *pbVar19;
        bVar5 = *pbVar16;
        uVar17 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar17 = (uint)bVar4;
        }
        uVar7 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar7 = (uint)bVar5;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar7 <= uVar17) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar17 != uVar7) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar19 = pbVar19 + 1, pbVar16 = pbVar16 + 1, uVar11 != 0));
      if (*pcVar2 != '\0') goto LAB_00cefa88;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar14 <= (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != uVar14) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') goto LAB_00cefc78;
  }
LAB_00cefa88:
  if (uVar14 != 0) {
    FUN_013a0a00(1,pbVar18 + -8);
    uVar20 = *(uint *)(param_1 + 1);
  }
  iVar9 = *(int *)((long)param_1 + 0xc);
  uStack_68 = 0;
  local_70 = 0;
  local_78 = pbVar18;
  if ((int)uVar20 < iVar9) {
                    /* try { // try from 00cefab8 to 00cefb1b has its CatchHandler @ 00cefd58 */
    FUN_00cf80ac(param_1,uVar6,&local_78);
  }
  else {
    if (0x5555554 < (int)uVar20) {
      local_58 = 0x1c;
      local_60 = "Requested capacity too large";
                    /* try { // try from 00cefcc0 to 00cefcd7 has its CatchHandler @ 00cefd58 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
    }
    uVar14 = uVar20;
    if ((int)uVar20 < 0) {
      uVar14 = uVar20 + 1;
    }
    iVar8 = (int)uVar14 >> 1;
    if ((int)(0x5555555 - uVar20) <= (int)uVar14 >> 1) {
      iVar8 = 0x5555555 - uVar20;
    }
    if (iVar8 < 2) {
      iVar8 = 1;
    }
    uVar14 = iVar8 + uVar20;
    if ((int)uVar14 < 5) {
      uVar14 = 4;
    }
    pvVar10 = operator_new__((ulong)uVar14 * 0x18);
    __s = (byte **)*param_1;
    if (uVar20 != 0) {
      uVar11 = (ulong)uVar20;
      puVar15 = (undefined8 *)((long)pvVar10 + 8);
      do {
        uVar11 = uVar11 - 1;
        puVar15[-1] = *__s;
        pbVar19 = __s[1];
        *__s = &DAT_003217e4;
        puVar15[1] = __s[2];
        *puVar15 = pbVar19;
        puVar15 = puVar15 + 3;
        __s = __s + 3;
      } while (uVar11 != 0);
      __s = (byte **)*param_1;
    }
    *param_1 = (long)pvVar10;
    *(uint *)((long)param_1 + 0xc) = uVar14;
    if ((((__s == (byte **)0x0) || (&local_78 < __s)) || (__s + (long)(int)uVar20 * 3 <= &local_78))
       || (uVar11 = ((long)&local_78 - (long)__s >> 3) * -0x5555555555555555, (int)uVar11 < 0)) {
                    /* try { // try from 00cefbc4 to 00cefbd3 has its CatchHandler @ 00cefcdc */
      FUN_00cf80ac(param_1,uVar6,&local_78);
    }
    else {
                    /* try { // try from 00cefbb4 to 00cefbbf has its CatchHandler @ 00cefcd8 */
      FUN_00cf80ac(param_1,uVar6,(void *)((long)pvVar10 + (uVar11 & 0xffffffff) * 0x18));
    }
    if (uVar20 != 0) {
      ppbVar12 = __s + (long)(int)uVar20 * 3;
      do {
        ppbVar12 = ppbVar12 + -3;
        if (*(int *)(*ppbVar12 + -4) != 0) {
          pbVar19 = *ppbVar12 + -8;
          iVar8 = FUN_013a0a00(0xffffffff,pbVar19);
          if (iVar8 == 1) {
            operator_delete__(pbVar19);
          }
        }
        uVar20 = uVar20 - 1;
      } while (uVar20 != 0);
    }
    if (iVar9 != 0) {
      memset(__s,0,(long)iVar9 * 0x18);
    }
    if (__s != (byte **)0x0) {
      operator_delete__(__s);
    }
  }
  if (*(int *)(local_78 + -4) != 0) {
    pbVar19 = local_78 + -8;
    iVar9 = FUN_013a0a00(0xffffffff,pbVar19);
    if (iVar9 == 1) {
      operator_delete__(pbVar19);
    }
  }
  lVar13 = *param_1;
LAB_00cefc78:
  return lVar13 + (long)(int)uVar6 * 0x18 + 8;
}

