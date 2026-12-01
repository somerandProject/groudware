// rea decompile_all
// name: FUN_00ffdc60
// address: 0xffdc60
// body: available
// range: 0xffdc60-0xffde17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00ffdc60(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5,undefined8 param_6,long param_7,long *param_8)

{
  char *pcVar1;
  int *piVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  
  uVar9 = *param_1;
  if ((param_2 == 0) && ((param_7 != 0 || (param_8 != (long *)0x0)))) {
    pcVar1 = "ON";
    if (param_7 == 0) {
      pcVar1 = "USING";
    }
    FUN_00fbc9d8(param_1,"a JOIN clause is required before %s",pcVar1);
LAB_00ffdd14:
    FUN_00ff1590(uVar9,param_7);
    if (param_8 != (long *)0x0) {
      if (0 < (int)param_8[1]) {
        lVar8 = 0;
        lVar10 = 0;
        do {
          FUN_00faf0e0(uVar9,*(undefined8 *)(*param_8 + lVar8));
          lVar10 = lVar10 + 1;
          lVar8 = lVar8 + 0x10;
        } while (lVar10 < (int)param_8[1]);
      }
      FUN_00faf0e0(uVar9,*param_8);
      FUN_00faf0e0(uVar9,param_8);
    }
    FUN_00ff1740(uVar9,param_6,1);
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_00ffe364(uVar9);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) goto LAB_00ffdd14;
  lVar10 = (long)(*piVar2 + -1);
  if (*(int *)(param_5 + 1) == 0) goto LAB_00ffddec;
  pbVar3 = (byte *)FUN_00ff4524(uVar9,*param_5);
  if (pbVar3 != (byte *)0x0) {
    bVar4 = *pbVar3;
    if (bVar4 < 0x5b) {
      if ((bVar4 != 0x22) && (bVar4 != 0x27)) goto LAB_00ffdde0;
    }
    else if (bVar4 != 0x60) {
      if (bVar4 != 0x5b) goto LAB_00ffdde0;
      bVar4 = 0x5d;
    }
    uVar5 = 0;
    uVar6 = 1;
    while( true ) {
      bVar7 = pbVar3[(int)uVar6];
      if ((pbVar3[(int)uVar6] == bVar4) &&
         (uVar6 = (long)(int)uVar6 + 1, bVar7 = bVar4, pbVar3[uVar6] != bVar4)) break;
      pbVar3[uVar5] = bVar7;
      uVar5 = uVar5 + 1;
      uVar6 = (ulong)((int)uVar6 + 1);
    }
    pbVar3[uVar5 & 0xffffffff] = 0;
  }
LAB_00ffdde0:
  *(byte **)(piVar2 + lVar10 * 0x1c + 8) = pbVar3;
LAB_00ffddec:
  *(undefined8 *)(piVar2 + lVar10 * 0x1c + 0xc) = param_6;
  *(long *)(piVar2 + lVar10 * 0x1c + 0x14) = param_7;
  *(long **)(piVar2 + lVar10 * 0x1c + 0x16) = param_8;
  return piVar2;
}

