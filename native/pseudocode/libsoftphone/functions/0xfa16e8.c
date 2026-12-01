// rea decompile_all
// name: FUN_00fa16e8
// address: 0xfa16e8
// body: available
// range: 0xfa16e8-0xfa18c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fa16e8(long param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long local_28;
  
  switch(*(uint *)(param_2 + 1) & 0x3f) {
  case 0:
    break;
  case 3:
    iVar2 = FUN_00fa38d8(param_2,&local_28,0);
    if (iVar2 != 0) {
      uVar5 = local_28 - 1;
      if (uVar5 < *(uint *)(param_1 + 0xc)) goto LAB_00fa1854;
      puVar3 = (undefined8 *)
               (*(long *)(param_1 + 0x18) +
               (long)(int)((uint)local_28 &
                          (-1 << (ulong)(*(byte *)(param_1 + 0xb) & 0x1f) ^ 0xffffffffU)) * 0x20);
      do {
        if ((*(int *)(puVar3 + 3) == 0x13) && (puVar3[2] == local_28)) {
          return puVar3;
        }
        piVar1 = (int *)((long)puVar3 + 0x1c);
        puVar3 = puVar3 + (long)*piVar1 * 4;
      } while (*piVar1 != 0);
      break;
    }
  default:
    puVar3 = (undefined8 *)FUN_00fa13f4(param_1,param_2);
    do {
      iVar2 = FUN_00fa4158(0,puVar3 + 2,param_2);
      if (iVar2 != 0) {
        return puVar3;
      }
      piVar1 = (int *)((long)puVar3 + 0x1c);
      puVar3 = puVar3 + (long)*piVar1 * 4;
    } while (*piVar1 != 0);
    break;
  case 4:
    puVar3 = (undefined8 *)
             (*(long *)(param_1 + 0x18) +
             (long)(int)(*(uint *)(*param_2 + 0xc) &
                        (-1 << (ulong)(*(byte *)(param_1 + 0xb) & 0x1f) ^ 0xffffffffU)) * 0x20);
    do {
      if ((*(int *)(puVar3 + 3) == 0x44) && (puVar3[2] == *param_2)) {
        return puVar3;
      }
      piVar1 = (int *)((long)puVar3 + 0x1c);
      puVar3 = puVar3 + (long)*piVar1 * 4;
    } while (*piVar1 != 0);
    break;
  case 0x13:
    lVar4 = *param_2;
    uVar5 = lVar4 - 1;
    if (uVar5 < *(uint *)(param_1 + 0xc)) {
LAB_00fa1854:
      return (undefined8 *)(*(long *)(param_1 + 0x10) + uVar5 * 0x10);
    }
    puVar3 = (undefined8 *)
             (*(long *)(param_1 + 0x18) +
             (long)(int)((uint)lVar4 &
                        (-1 << (ulong)(*(byte *)(param_1 + 0xb) & 0x1f) ^ 0xffffffffU)) * 0x20);
    do {
      if ((*(int *)(puVar3 + 3) == 0x13) && (puVar3[2] == lVar4)) {
        return puVar3;
      }
      piVar1 = (int *)((long)puVar3 + 0x1c);
      puVar3 = puVar3 + (long)*piVar1 * 4;
    } while (*piVar1 != 0);
  }
  return &DAT_002fc400;
}

