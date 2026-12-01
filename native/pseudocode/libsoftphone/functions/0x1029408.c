// rea decompile_all
// name: FUN_01029408
// address: 0x1029408
// body: available
// range: 0x1029408-0x10295b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01029408(undefined8 param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint *puVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  
  if (param_2 == (undefined8 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      puVar4 = (uint *)*param_2;
      puVar6 = (uint *)param_2[5];
      if (puVar4 == (uint *)0x0) {
        puVar4 = (uint *)param_2[7];
joined_r0x010294c0:
        uVar7 = 0;
        if (puVar4 != (uint *)0x0) goto LAB_01029480;
LAB_010294c4:
        uVar8 = 0;
        puVar4 = (uint *)param_2[9];
joined_r0x010294cc:
        if (puVar4 == (uint *)0x0) goto LAB_01029520;
LAB_010294f0:
        uVar1 = (ulong)*puVar4;
        if ((int)*puVar4 < 1) goto LAB_01029520;
        uVar2 = 0;
        puVar9 = *(undefined8 **)(puVar4 + 2);
        do {
          uVar3 = FUN_01029308(param_1,*puVar9);
          uVar1 = uVar1 - 1;
          uVar2 = uVar3 | uVar2;
          puVar9 = puVar9 + 4;
        } while (uVar1 != 0);
      }
      else {
        uVar8 = (ulong)*puVar4;
        if ((int)*puVar4 < 1) {
          puVar4 = (uint *)param_2[7];
          goto joined_r0x010294c0;
        }
        uVar7 = 0;
        puVar9 = *(undefined8 **)(puVar4 + 2);
        do {
          uVar1 = FUN_01029308(param_1,*puVar9);
          uVar8 = uVar8 - 1;
          uVar7 = uVar1 | uVar7;
          puVar9 = puVar9 + 4;
        } while (uVar8 != 0);
        puVar4 = (uint *)param_2[7];
        if (puVar4 == (uint *)0x0) goto LAB_010294c4;
LAB_01029480:
        uVar1 = (ulong)*puVar4;
        if (0 < (int)*puVar4) {
          uVar8 = 0;
          puVar9 = *(undefined8 **)(puVar4 + 2);
          do {
            uVar2 = FUN_01029308(param_1,*puVar9);
            uVar1 = uVar1 - 1;
            uVar8 = uVar2 | uVar8;
            puVar9 = puVar9 + 4;
          } while (uVar1 != 0);
          puVar4 = (uint *)param_2[9];
          goto joined_r0x010294cc;
        }
        uVar8 = 0;
        puVar4 = (uint *)param_2[9];
        if (puVar4 != (uint *)0x0) goto LAB_010294f0;
LAB_01029520:
        uVar2 = 0;
      }
      uVar1 = FUN_01029308(param_1,param_2[6]);
      uVar3 = FUN_01029308(param_1,param_2[8]);
      uVar5 = uVar7 | uVar5 | uVar8 | uVar2 | uVar1 | uVar3;
      if ((puVar6 != (uint *)0x0) && (uVar8 = (ulong)*puVar6, 0 < (int)*puVar6)) {
        puVar4 = puVar6 + 0x14;
        do {
          uVar7 = FUN_01029408(param_1,*(undefined8 *)(puVar4 + -8));
          uVar1 = FUN_01029308(param_1,*(undefined8 *)puVar4);
          uVar5 = uVar7 | uVar5 | uVar1;
          uVar8 = uVar8 - 1;
          puVar4 = puVar4 + 0x1c;
        } while (uVar8 != 0);
      }
      param_2 = (undefined8 *)param_2[10];
    } while (param_2 != (undefined8 *)0x0);
  }
  return uVar5;
}

