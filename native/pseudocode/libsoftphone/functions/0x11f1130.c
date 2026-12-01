// rea decompile_all
// name: FUN_011f1130
// address: 0x11f1130
// body: available
// range: 0x11f1130-0x11f12af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011f1130(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long local_80;
  int local_78;
  long local_70;
  int local_68;
  undefined4 local_48 [2];
  
  if ((int)param_1[1] != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      local_48[0] = 0x20000010;
      lVar5 = *param_1;
      FUN_0104ab10(local_48,param_2);
      iVar1 = (int)param_2[1];
      if (*(int *)((long)param_2 + 0xc) - iVar1 < 2) {
        FUN_009e6924(param_2,iVar1,0,0,2);
      }
      else {
        *(int *)(param_2 + 1) = iVar1 + 2;
        *(undefined2 *)(*param_2 + (long)iVar1) = 0;
      }
      local_70 = *param_2;
      local_68 = (int)param_2[1];
      FUN_0104a664(&local_70,iVar1,0,2);
      lVar2 = param_2[1];
      FUN_011d3510(param_2,6,lVar3 + lVar5);
      lVar5 = lVar5 + lVar3;
      local_68 = *(int *)(lVar5 + 0x10);
      local_70 = *(long *)(lVar5 + 0x18);
      if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < local_68) {
        FUN_008eb614(param_2,&local_70);
      }
      else {
        local_78 = (int)param_2[1] + local_68;
        local_80 = *param_2;
        *(int *)(param_2 + 1) = local_78;
        FUN_0070e430(&local_80,&local_70);
      }
      FUN_0104ad5c(param_2,(int)lVar2);
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x20;
    } while (uVar4 != *(uint *)(param_1 + 1));
  }
  return param_2;
}

