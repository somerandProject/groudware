// rea decompile_all
// name: FUN_01001e98
// address: 0x1001e98
// body: available
// range: 0x1001e98-0x100206b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01001e98(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  
  if ((param_2 == (long *)0x0) &&
     (param_2 = (long *)FUN_00fb9b4c(param_1,0x10), param_2 == (long *)0x0)) {
    return (long *)0x0;
  }
  uVar2 = *(uint *)(param_2 + 1);
  puVar10 = (undefined8 *)*param_2;
  if ((uVar2 & uVar2 - 1) == 0) {
    iVar1 = 0x10;
    if (uVar2 != 0) {
      iVar1 = uVar2 << 5;
    }
    puVar3 = (undefined8 *)FUN_00fc76fc(param_1,puVar10,(long)iVar1);
    if (puVar3 == (undefined8 *)0x0) {
      iVar1 = (int)param_2[1];
      *param_2 = (long)puVar10;
      puVar3 = puVar10;
      goto joined_r0x01001f7c;
    }
  }
  else {
    puVar3 = puVar10;
  }
  puVar3[(long)(int)uVar2 * 2] = 0;
  (puVar3 + (long)(int)uVar2 * 2)[1] = 0;
  *param_2 = (long)puVar3;
  iVar1 = (int)param_2[1] + 1;
  *(int *)(param_2 + 1) = iVar1;
  if ((int)uVar2 < 0) {
joined_r0x01001f7c:
    if (0 < iVar1) {
      FUN_00faf0e0(param_1,*puVar3);
      if (1 < (int)param_2[1]) {
        lVar9 = 1;
        lVar11 = 0x10;
        do {
          FUN_00faf0e0(param_1,*(undefined8 *)(*param_2 + lVar11));
          lVar9 = lVar9 + 1;
          lVar11 = lVar11 + 0x10;
        } while (lVar9 < (int)param_2[1]);
      }
      puVar3 = (undefined8 *)*param_2;
    }
    FUN_00faf0e0(param_1,puVar3);
    FUN_00faf0e0(param_1,param_2);
    return (long *)0x0;
  }
  if (param_3 == (undefined8 *)0x0) {
    pbVar4 = (byte *)0x0;
  }
  else {
    pbVar4 = (byte *)FUN_00ff4524(param_1,*param_3,*(undefined4 *)(param_3 + 1));
    if (pbVar4 != (byte *)0x0) {
      bVar5 = *pbVar4;
      if (bVar5 < 0x5b) {
        if ((bVar5 != 0x22) && (bVar5 != 0x27)) goto LAB_01002048;
      }
      else if (bVar5 == 0x5b) {
        bVar5 = 0x5d;
      }
      else if (bVar5 != 0x60) goto LAB_01002048;
      uVar6 = 0;
      uVar7 = 1;
      while( true ) {
        bVar8 = pbVar4[(int)uVar7];
        if ((pbVar4[(int)uVar7] == bVar5) &&
           (uVar7 = (long)(int)uVar7 + 1, bVar8 = bVar5, pbVar4[uVar7] != bVar5)) break;
        pbVar4[uVar6] = bVar8;
        uVar6 = uVar6 + 1;
        uVar7 = (ulong)((int)uVar7 + 1);
      }
      pbVar4[uVar6 & 0xffffffff] = 0;
    }
  }
LAB_01002048:
  *(byte **)(*param_2 + (long)(int)uVar2 * 0x10) = pbVar4;
  return param_2;
}

