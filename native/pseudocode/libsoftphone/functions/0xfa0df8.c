// rea decompile_all
// name: FUN_00fa0df8
// address: 0xfa0df8
// body: available
// range: 0xfa0df8-0xfa0eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa0df8(undefined8 param_1,long param_2,long param_3,undefined8 *param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long local_30;
  undefined4 local_28;
  
  if (param_3 - 1U < (ulong)*(uint *)(param_2 + 0xc)) {
    puVar2 = (undefined8 *)(*(long *)(param_2 + 0x10) + (param_3 - 1U) * 0x10);
LAB_00fa0e6c:
    if (puVar2 != &DAT_002fc400) goto LAB_00fa0e94;
  }
  else {
    puVar2 = (undefined8 *)
             (*(long *)(param_2 + 0x18) +
             (long)(int)((uint)param_3 &
                        (-1 << (ulong)(*(byte *)(param_2 + 0xb) & 0x1f) ^ 0xffffffffU)) * 0x20);
    do {
      if ((*(int *)(puVar2 + 3) == 0x13) && (puVar2[2] == param_3)) goto LAB_00fa0e6c;
      piVar1 = (int *)((long)puVar2 + 0x1c);
      puVar2 = puVar2 + (long)*piVar1 * 4;
    } while (*piVar1 != 0);
  }
  local_28 = 0x13;
  local_30 = param_3;
  puVar2 = (undefined8 *)FUN_00fa0fe4(param_1,param_2,&local_30);
LAB_00fa0e94:
  uVar3 = *param_4;
  puVar2[1] = param_4[1];
  *puVar2 = uVar3;
  return;
}

