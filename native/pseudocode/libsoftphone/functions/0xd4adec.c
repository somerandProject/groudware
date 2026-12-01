// rea decompile_all
// name: FUN_00d4adec
// address: 0xd4adec
// body: available
// range: 0xd4adec-0xd4af1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d4adec(long param_1,uint param_2)

{
  int *piVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *local_70;
  undefined4 local_68;
  undefined2 local_60 [4];
  undefined4 *local_58;
  undefined4 local_50;
  uint local_48 [2];
  
  local_60[0] = 0;
  if (*(int *)(param_1 + 0x138) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      puVar3 = *(undefined8 **)(*(long *)(param_1 + 0x130) + uVar6 * 8);
      if (*(int *)(puVar3 + 1) == 7) {
        piVar1 = &DAT_002bc31a;
        if ((int *)*puVar3 != (int *)0x0) {
          piVar1 = (int *)*puVar3;
        }
        if (*piVar1 == 0x7373656d && *(int *)((long)piVar1 + 3) == 0x65676173) {
          local_50 = *(undefined4 *)(puVar3 + 7);
          local_48[0] = 0;
          local_58 = &DAT_002bc31a;
          if ((undefined4 *)puVar3[6] != (undefined4 *)0x0) {
            local_58 = (undefined4 *)puVar3[6];
          }
          uVar2 = FUN_00d3ec20(local_48,&local_58);
          if (((uVar2 & 1) != 0) && ((local_48[0] & param_2) == local_48[0])) {
            lVar4 = *(long *)(*(long *)(param_1 + 0x130) + uVar6 * 8);
            puVar5 = *(undefined4 **)(lVar4 + 0x10);
            local_68 = *(undefined4 *)(lVar4 + 0x18);
            local_70 = &DAT_002bc31a;
            if (puVar5 != (undefined4 *)0x0) {
              local_70 = puVar5;
            }
            uVar2 = FUN_010a3ce4(local_60,&local_70);
            if (((uVar2 & 1) != 0) &&
               (*(int *)(*(long *)(*(long *)(param_1 + 0x130) + uVar6 * 8) + 0x1f8) == 0)) break;
          }
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != *(uint *)(param_1 + 0x138));
  }
  return uVar6 & 0xffffffff;
}

