// rea decompile_all
// name: FUN_010135f4
// address: 0x10135f4
// body: available
// range: 0x10135f4-0x1013777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_010135f4(long param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  undefined8 *puVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  
  if ((param_2 != (undefined8 *)0x0) &&
     (pbVar1 = (byte *)FUN_00ff4524(param_1,*param_2,*(undefined4 *)(param_2 + 1)),
     pbVar1 != (byte *)0x0)) {
    bVar2 = *pbVar1;
    if (bVar2 < 0x5b) {
      if ((bVar2 == 0x22) || (bVar2 == 0x27)) goto LAB_01013658;
    }
    else {
      if (bVar2 == 0x60) {
LAB_01013658:
        uVar11 = 0;
        uVar9 = 1;
        do {
          bVar5 = pbVar1[(int)uVar9];
          if (pbVar1[(int)uVar9] == bVar2) {
            uVar9 = (long)(int)uVar9 + 1;
            bVar5 = bVar2;
            if (pbVar1[uVar9] != bVar2) goto code_r0x01013694;
          }
          pbVar1[uVar11] = bVar5;
          uVar11 = uVar11 + 1;
          uVar9 = (ulong)((int)uVar9 + 1);
        } while( true );
      }
      if (bVar2 == 0x5b) {
        bVar2 = 0x5d;
        goto LAB_01013658;
      }
    }
    goto LAB_01013698;
  }
LAB_0101375c:
  uVar11 = 0xffffffff;
LAB_01013760:
  FUN_00faf0e0(param_1);
  return uVar11;
code_r0x01013694:
  pbVar1[uVar11 & 0xffffffff] = 0;
LAB_01013698:
  lVar3 = 0;
  do {
    pbVar6 = pbVar1 + lVar3;
    lVar3 = lVar3 + 1;
  } while (*pbVar6 != 0);
  uVar11 = (ulong)(*(int *)(param_1 + 0x28) - 1);
  if (*(int *)(param_1 + 0x28) < 1) goto LAB_01013760;
  puVar4 = (undefined8 *)(*(long *)(param_1 + 0x20) + uVar11 * 0x20);
  do {
    pbVar6 = (byte *)*puVar4;
    if (pbVar6 != (byte *)0x0) {
      lVar8 = 0;
      do {
        pbVar7 = pbVar6 + lVar8;
        lVar8 = lVar8 + 1;
      } while (*pbVar7 != 0);
      if ((((int)lVar8 - 1U ^ (int)lVar3 - 1U) & 0x3fffffff) == 0) {
        uVar9 = (ulong)*pbVar6;
        pbVar7 = pbVar1;
        if (*pbVar6 != 0) {
          do {
            pbVar6 = pbVar6 + 1;
            if ((&DAT_002fed8a)[uVar9] != (&DAT_002fed8a)[*pbVar7]) break;
            uVar9 = (ulong)*pbVar6;
            pbVar7 = pbVar7 + 1;
          } while (*pbVar6 != 0);
        }
        if ((&DAT_002fed8a)[uVar9] == (&DAT_002fed8a)[*pbVar7]) goto LAB_01013760;
      }
    }
    iVar10 = (int)uVar11;
    puVar4 = puVar4 + -4;
    uVar11 = (ulong)(iVar10 - 1);
  } while (0 < iVar10);
  goto LAB_0101375c;
}

