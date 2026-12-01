// rea decompile_all
// name: FUN_00fa0b04
// address: 0xfa0b04
// body: available
// range: 0xfa0b04-0xfa0df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa0df4 to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa0b04(undefined8 param_1,long param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong local_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_2 + 0xc);
  uVar20 = (ulong)uVar2;
  if (*(long *)(param_2 + 0x20) == 0) {
    uVar19 = 0;
  }
  else {
    uVar19 = (ulong)(uint)(1 << (ulong)(*(byte *)(param_2 + 0xb) & 0x1f));
  }
  lVar21 = *(long *)(param_2 + 0x18);
  if (param_3 <= uVar2) goto LAB_00fa0bdc;
  uVar17 = (ulong)param_3;
  lVar6 = FUN_00f928a0(param_1,*(undefined8 *)(param_2 + 0x10),uVar20 << 4,uVar17 << 4);
  uVar10 = (ulong)*(uint *)(param_2 + 0xc);
  *(long *)(param_2 + 0x10) = lVar6;
  if (*(uint *)(param_2 + 0xc) < param_3) {
    uVar13 = uVar17 - uVar10;
    if (1 < uVar13) {
      uVar15 = uVar13 & 0xfffffffffffffffe;
      lVar14 = uVar10 * 0x10;
      uVar10 = uVar15 + uVar10;
      puVar11 = (undefined4 *)(lVar6 + lVar14 + 0x18);
      uVar16 = uVar15;
      do {
        puVar11[-4] = 0;
        *puVar11 = 0;
        uVar16 = uVar16 - 2;
        puVar11 = puVar11 + 8;
      } while (uVar16 != 0);
      if (uVar13 == uVar15) goto LAB_00fa0bd8;
    }
    lVar14 = uVar17 - uVar10;
    puVar11 = (undefined4 *)(lVar6 + uVar10 * 0x10 + 8);
    do {
      lVar14 = lVar14 + -1;
      *puVar11 = 0;
      puVar11 = puVar11 + 4;
    } while (lVar14 != 0);
  }
LAB_00fa0bd8:
  *(uint *)(param_2 + 0xc) = param_3;
LAB_00fa0bdc:
  if (param_4 == 0) {
    lVar6 = 0;
    *(undefined **)(param_2 + 0x18) = &DAT_002fcac0;
    *(undefined1 *)(param_2 + 0xb) = 0;
  }
  else {
    uVar5 = FUN_00f938c0(param_4);
    if (0x1e < (int)uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_00f8daa8(param_1,"table overflow");
    }
    uVar3 = 1 << (ulong)(uVar5 & 0x1f);
    lVar6 = FUN_00f928a0(param_1,0,0,(ulong)uVar3 << 5);
    lVar12 = 0;
    lVar14 = 0;
    *(long *)(param_2 + 0x18) = lVar6;
    do {
      *(undefined8 *)(lVar6 + lVar12 + 0x18) = 0;
      *(undefined4 *)(lVar6 + lVar12 + 8) = 0;
      lVar6 = *(long *)(param_2 + 0x18);
      lVar14 = lVar14 + 1;
      lVar12 = lVar12 + 0x20;
    } while (lVar14 < (int)uVar3);
    lVar6 = lVar6 + (ulong)uVar3 * 0x20;
    *(char *)(param_2 + 0xb) = (char)uVar5;
  }
  *(long *)(param_2 + 0x20) = lVar6;
  if (param_3 < uVar2) {
    *(uint *)(param_2 + 0xc) = param_3;
    uVar10 = (ulong)param_3;
    do {
      while (puVar9 = (undefined8 *)(*(long *)(param_2 + 0x10) + uVar10 * 0x10),
            *(int *)(puVar9 + 1) != 0) {
        bVar4 = uVar10 < *(uint *)(param_2 + 0xc);
        uVar10 = uVar10 + 1;
        puVar7 = puVar9;
        if (bVar4) {
LAB_00fa0d00:
          if (puVar7 == &DAT_002fc400) goto LAB_00fa0d08;
        }
        else {
          puVar7 = (undefined8 *)
                   (*(long *)(param_2 + 0x18) +
                   (long)(int)((uint)uVar10 &
                              (-1 << (ulong)(*(byte *)(param_2 + 0xb) & 0x1f) ^ 0xffffffffU)) * 0x20
                   );
          do {
            if ((*(int *)(puVar7 + 3) == 0x13) && (puVar7[2] == uVar10)) goto LAB_00fa0d00;
            piVar1 = (int *)((long)puVar7 + 0x1c);
            puVar7 = puVar7 + (long)*piVar1 * 4;
          } while (*piVar1 != 0);
LAB_00fa0d08:
          local_68 = 0x13;
          local_70 = uVar10;
          puVar7 = (undefined8 *)FUN_00fa0fe4(param_1,param_2,&local_70);
        }
        uVar8 = *puVar9;
        puVar7[1] = puVar9[1];
        *puVar7 = uVar8;
        if (uVar10 == uVar20) goto LAB_00fa0d30;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar20);
LAB_00fa0d30:
    uVar8 = FUN_00f928a0(param_1,*(undefined8 *)(param_2 + 0x10),uVar20 << 4,(ulong)param_3 << 4);
    *(undefined8 *)(param_2 + 0x10) = uVar8;
  }
  iVar18 = (int)uVar19;
  if (0 < iVar18) {
    lVar6 = (long)iVar18;
    lVar14 = lVar21 + lVar6 * 0x20 + -0x10;
    do {
      lVar6 = lVar6 + -1;
      if (*(int *)(lVar14 + -8) != 0) {
        puVar9 = (undefined8 *)FUN_00fa16e8(param_2,lVar14);
        if (puVar9 == &DAT_002fc400) {
          puVar9 = (undefined8 *)FUN_00fa0fe4(param_1,param_2,lVar14);
        }
        uVar8 = *(undefined8 *)(lVar14 + -0x10);
        puVar9[1] = *(undefined8 *)(lVar14 + -8);
        *puVar9 = uVar8;
      }
      lVar14 = lVar14 + -0x20;
    } while (0 < lVar6);
    if (0 < iVar18) {
      FUN_00f928a0(param_1,lVar21,-(uVar19 >> 0x1f) & 0xffffffe000000000 | uVar19 << 5,0);
    }
  }
  return;
}

