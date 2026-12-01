// rea decompile_all
// name: FUN_010ac9bc
// address: 0x10ac9bc
// body: available
// range: 0x10ac9bc-0x10acab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010ac9bc(long param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_48;
  undefined4 local_40;
  undefined1 auStack_38 [8];
  
  if (0 < (int)*(uint *)(param_1 + 400)) {
    uVar5 = 0;
    do {
      lVar6 = *(long *)(*(long *)(param_1 + 0x188) + uVar5 * 8);
      if (((lVar6 != 0) && (*(int *)(lVar6 + 8) == param_2)) && (*(char *)(lVar6 + 0xc0) == '\0')) {
        if ((int)uVar5 < 0) {
          return -1;
        }
        lVar6 = *(long *)(*(long *)(param_1 + 0x188) + uVar5 * 8);
        uStack_58 = param_3[1];
        local_60 = *param_3;
        iVar1 = (**(code **)(**(long **)(lVar6 + 0xb0) + 0x38))(*(long **)(lVar6 + 0xb0),&local_60);
        if (iVar1 < 1) {
          return iVar1;
        }
        local_40 = 8;
        local_48 = auStack_38;
        lVar3 = FUN_01236a90();
        FUN_0104a808(&local_48,0,lVar3 - *(long *)(lVar6 + 0x110),8);
        uVar4 = FUN_01236a90();
        *(undefined8 *)(lVar6 + 0x110) = uVar4;
        *(undefined8 *)(lVar6 + 0x118) = uVar4;
        local_40 = 3;
        local_48 = auStack_38;
        uVar2 = FUN_01202158(1,*(undefined4 *)(param_1 + 0x1f0),&local_48);
        *(undefined4 *)(param_1 + 0x1f0) = uVar2;
        return iVar1;
      }
      uVar5 = uVar5 + 1;
    } while (*(uint *)(param_1 + 400) != uVar5);
  }
  return -1;
}

