// rea decompile_all
// name: FUN_009e70b0
// address: 0x9e70b0
// body: available
// range: 0x9e70b0-0x9e726b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009e70b0(long *param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long local_80;
  int local_78;
  long local_70;
  int local_68;
  
  iVar5 = (int)param_2[1];
  uVar4 = (ulong)*(uint *)(param_1 + 3);
  iVar7 = (iVar5 + 0xff) / 0xff;
  iVar3 = iVar7 + *(uint *)(param_1 + 3);
  if (iVar3 < 0x100) {
    plVar2 = param_1 + 2;
    if (-1 < iVar5) {
      iVar6 = 0;
      if (iVar7 < 2) {
        iVar7 = 1;
      }
      while( true ) {
        iVar7 = iVar7 + -1;
        iVar8 = iVar5 - iVar6;
        if (0xfe < iVar8) {
          iVar8 = 0xff;
        }
        if ((int)uVar4 == *(int *)((long)param_1 + 0x1c)) {
          FUN_009e6924(plVar2,uVar4,0,iVar8,1);
        }
        else {
          *(char *)(param_1[2] + (long)(int)uVar4) = (char)iVar8;
          *(int *)(param_1 + 3) = (int)param_1[3] + 1;
        }
        local_70 = *param_2 + (long)iVar6;
        local_68 = iVar8;
        if (*(int *)((long)param_1 + 0x2c) - (int)param_1[5] < iVar8) {
          FUN_008eb614(param_1 + 4,&local_70);
        }
        else {
          local_78 = (int)param_1[5] + iVar8;
          local_80 = param_1[4];
          *(int *)(param_1 + 5) = local_78;
          FUN_0070e430(&local_80,&local_70);
        }
        if (iVar7 == 0) break;
        iVar5 = (int)param_2[1];
        iVar6 = iVar8 + iVar6;
        uVar4 = (ulong)*(uint *)(param_1 + 3);
      }
      uVar4 = (ulong)*(uint *)(param_1 + 3);
    }
    iVar7 = (int)uVar4;
    if ((0 < iVar7) && (*(char *)(*plVar2 + (ulong)(iVar7 - 1)) == -1)) {
      if (iVar7 == *(int *)((long)param_1 + 0x1c)) {
        FUN_009e6924(plVar2,uVar4,0,0,1);
        uVar4 = (ulong)*(uint *)(param_1 + 3);
      }
      else {
        *(undefined1 *)(*plVar2 + uVar4) = 0;
        uVar1 = (int)param_1[3] + 1;
        uVar4 = (ulong)uVar1;
        *(uint *)(param_1 + 3) = uVar1;
      }
    }
    *(char *)(*param_1 + 0x1a) = (char)uVar4;
  }
  return iVar3 < 0x100;
}

