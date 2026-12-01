// rea decompile_all
// name: FUN_00d93190
// address: 0xd93190
// body: available
// range: 0xd93190-0xd932bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d93190(long param_1,undefined8 param_2,uint param_3)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  uint local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar3 = *(uint *)(param_1 + 0x50);
  plVar1 = (long *)(param_1 + 0x48);
  lVar8 = (long)(int)uVar3;
  if ((int)uVar3 < 1) {
    uVar5 = 0;
    if (uVar3 != 0) goto LAB_00d9321c;
  }
  else {
    uVar5 = 0;
    uVar7 = uVar3;
    do {
      uVar4 = uVar7 >> 1;
      if (*(uint *)(*plVar1 + (long)(int)(uVar4 + uVar5) * 0x18) < param_3) {
        uVar5 = uVar4 + uVar5 + 1;
        uVar4 = uVar7 + ~uVar4;
      }
      uVar7 = uVar4;
    } while (0 < (int)uVar4);
    if (uVar5 != uVar3) {
LAB_00d9321c:
      lVar8 = (long)(int)uVar5;
      lVar6 = *plVar1;
      if (*(uint *)(lVar6 + (long)(int)uVar5 * 0x18) == param_3) goto LAB_00d93254;
    }
  }
  local_50 = 0;
  uStack_48 = 0;
  local_58[0] = param_3;
  FUN_00d9482c(plVar1,uVar5,0,local_58);
  lVar6 = *plVar1;
LAB_00d93254:
  lVar6 = lVar6 + lVar8 * 0x18;
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))
            (*(long **)(param_1 + 0x10),param_2,*(undefined8 *)(lVar6 + 8),param_3);
  lVar8 = *(long *)(lVar6 + 8);
  uVar2 = lVar8 + 0x80000000;
  if (-1 < lVar8 + 1) {
    uVar2 = lVar8 + 1;
  }
  *(ulong *)(lVar6 + 8) = (lVar8 + 1) - (uVar2 & 0xffffffff80000000);
  *(long *)(lVar6 + 0x10) = *(long *)(lVar6 + 0x10) + 1;
  return param_2;
}

