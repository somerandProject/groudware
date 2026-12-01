// rea decompile_all
// name: FUN_011b38ac
// address: 0x11b38ac
// body: available
// range: 0x11b38ac-0x11b3a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b38ac(undefined2 *param_1,long *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  undefined4 *puVar14;
  undefined1 auStack_20b0 [16];
  long local_20a0;
  long lStack_2098;
  long local_2090;
  undefined8 uStack_2088;
  long local_2080;
  int local_2078;
  long local_80;
  long lStack_78;
  
  if ((*(uint *)(*param_2 + (long)(int)param_2[1] * 4 + -4) & 1) == 0) {
    lStack_78 = param_2[1];
    local_80 = *param_2;
    FUN_0109ceec(&local_2080,&local_80,1);
  }
  FUN_0109ec9c(&local_2080,0x800);
  uVar11 = local_2078 - 1;
  uVar12 = (ulong)uVar11;
  if (uVar11 == 0) {
    lVar13 = 0;
  }
  else {
    uVar7 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2;
    puVar10 = (undefined4 *)((long)&local_2080 + uVar7);
    lVar13 = (long)(int)uVar11;
    puVar14 = (undefined4 *)(local_2080 + uVar7);
    do {
      puVar10 = puVar10 + -1;
      uStack_2088 = param_2[1];
      local_2090 = *param_2;
      uVar5 = FUN_0109df18(&local_2090,*puVar14);
      uVar11 = (int)uVar12 - 1;
      uVar12 = (ulong)uVar11;
      *puVar10 = uVar5;
      puVar14 = puVar14 + -1;
    } while (uVar11 != 0);
  }
  uVar11 = 0;
  uVar2 = *(uint *)(local_2080 + 4 + (long)(local_2078 + -2) * 4);
  do {
    lVar8 = lVar13;
    do {
      if (lVar8 == 0) {
        lStack_2098 = param_2[1];
        local_20a0 = *param_2;
        FUN_0109ceec(auStack_20b0,&local_20a0,uVar11);
        uVar6 = 1;
        goto LAB_011b3a04;
      }
      lVar9 = lVar8 * 4;
      lVar8 = lVar8 + -1;
      uVar3 = *(uint *)(local_2080 + lVar9);
      uVar1 = *(int *)((long)&uStack_2088 + lVar9 + 4) + uVar11;
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar1 / uVar3;
      }
    } while (1 < uVar1 - uVar4 * uVar3);
    uVar11 = uVar11 + 2;
    if (~uVar2 < uVar11) {
      *param_1 = 0;
      return;
    }
  } while ((*(undefined8 **)(param_3 + 0x28) == (undefined8 *)0x0) ||
          (uVar12 = (**(code **)**(undefined8 **)(param_3 + 0x28))(), (uVar12 & 1) == 0));
  uVar6 = 0x100;
LAB_011b3a04:
  *param_1 = uVar6;
  return;
}

