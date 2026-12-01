// rea decompile_all
// name: FUN_00d8eac0
// address: 0xd8eac0
// body: available
// range: 0xd8eac0-0xd8ec7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8eac0(long *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined2 *puVar4;
  long lVar5;
  undefined2 uVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *local_78;
  undefined4 local_70;
  undefined4 local_68 [2];
  
  if (*(int *)(param_2 + 0x50) != 0) {
    lVar7 = 0;
    uVar8 = 0;
    do {
      local_68[0] = 0;
      puVar1 = (undefined8 *)(*(long *)(param_2 + 0x48) + lVar7);
      if (*(char *)((long)puVar1 + 0x11) == '\0') goto switchD_00d8ebac_caseD_3;
      local_70 = *(undefined4 *)(puVar1 + 1);
      local_78 = &DAT_002bc31a;
      if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
        local_78 = (undefined4 *)*puVar1;
      }
      uVar2 = FUN_01182608(local_68,&local_78);
      if ((uVar2 & 1) == 0) goto switchD_00d8ebac_caseD_3;
      switch(local_68[0]) {
      case 1:
        lVar3 = (long)(int)param_1[1];
        if ((int)param_1[1] != *(int *)((long)param_1 + 0xc)) {
          lVar5 = *param_1;
          uVar6 = 0x100;
          break;
        }
        puVar4 = &DAT_0031cc46;
LAB_00d8eb38:
        FUN_00d92054(param_1,lVar3,0,puVar4,1);
        goto switchD_00d8ebac_caseD_3;
      case 2:
        lVar3 = (long)(int)param_1[1];
        if ((int)param_1[1] == *(int *)((long)param_1 + 0xc)) {
          puVar4 = &DAT_0031cc48;
          goto LAB_00d8eb38;
        }
        lVar5 = *param_1;
        uVar6 = 0x200;
        break;
      default:
        goto switchD_00d8ebac_caseD_3;
      case 7:
        lVar3 = (long)(int)param_1[1];
        if ((int)param_1[1] == *(int *)((long)param_1 + 0xc)) {
          puVar4 = &DAT_0031cc4a;
          goto LAB_00d8eb38;
        }
        lVar5 = *param_1;
        uVar6 = 0x700;
        break;
      case 8:
        lVar3 = (long)(int)param_1[1];
        if ((int)param_1[1] == *(int *)((long)param_1 + 0xc)) {
          puVar4 = &DAT_0031cc4c;
          goto LAB_00d8eb38;
        }
        lVar5 = *param_1;
        uVar6 = 0x800;
      }
      *(undefined2 *)(lVar5 + lVar3 * 2) = uVar6;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
switchD_00d8ebac_caseD_3:
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 0x18;
    } while (uVar8 != *(uint *)(param_2 + 0x50));
  }
  return;
}

