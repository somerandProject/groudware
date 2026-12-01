// rea decompile_all
// name: FUN_0100ff9c
// address: 0x100ff9c
// body: available
// range: 0x100ff9c-0x1010153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100ff9c(long *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  
  if ((*(ushort *)(*param_1 + 0x4c) >> 1 & 1) != 0) {
    return;
  }
  if (*(int *)((long)param_1 + 0x94) == 0) {
    plVar9 = param_1 + 0x11;
  }
  else if ((int)param_1[0x15] == 0) {
    plVar9 = (long *)((long)param_1 + 0x9c);
  }
  else if (*(int *)((long)param_1 + 0xbc) == 0) {
    plVar9 = param_1 + 0x16;
  }
  else if ((int)param_1[0x1a] == 0) {
    plVar9 = (long *)((long)param_1 + 0xc4);
  }
  else if (*(int *)((long)param_1 + 0xe4) == 0) {
    plVar9 = param_1 + 0x1b;
  }
  else if ((int)param_1[0x1f] == 0) {
    plVar9 = (long *)((long)param_1 + 0xec);
  }
  else if (*(int *)((long)param_1 + 0x10c) == 0) {
    plVar9 = param_1 + 0x20;
  }
  else if ((int)param_1[0x24] == 0) {
    plVar9 = (long *)((long)param_1 + 0x114);
  }
  else if (*(int *)((long)param_1 + 0x134) == 0) {
    plVar9 = param_1 + 0x25;
  }
  else {
    if ((int)param_1[0x29] != 0) {
      iVar1 = (int)param_1[0x13];
      iVar5 = *(int *)((long)param_1 + 0xac);
      iVar7 = (int)param_1[0x18];
      uVar3 = -(uint)(iVar1 == 0x7fffffff);
      iVar4 = iVar5;
      if (iVar1 <= iVar5) {
        iVar4 = iVar1;
      }
      iVar6 = *(int *)((long)param_1 + 0xd4);
      if (iVar5 < iVar1) {
        uVar3 = 1;
      }
      iVar1 = iVar7;
      if (iVar4 <= iVar7) {
        iVar1 = iVar4;
      }
      iVar5 = (int)param_1[0x1d];
      uVar2 = 2;
      if (iVar4 <= iVar7) {
        uVar2 = uVar3;
      }
      iVar4 = iVar6;
      if (iVar1 <= iVar6) {
        iVar4 = iVar1;
      }
      iVar7 = *(int *)((long)param_1 + 0xfc);
      uVar3 = 3;
      if (iVar1 <= iVar6) {
        uVar3 = uVar2;
      }
      iVar1 = iVar5;
      if (iVar4 <= iVar5) {
        iVar1 = iVar4;
      }
      iVar6 = (int)param_1[0x22];
      uVar2 = 4;
      if (iVar4 <= iVar5) {
        uVar2 = uVar3;
      }
      iVar4 = iVar7;
      if (iVar1 <= iVar7) {
        iVar4 = iVar1;
      }
      uVar3 = 5;
      if (iVar1 <= iVar7) {
        uVar3 = uVar2;
      }
      iVar5 = *(int *)((long)param_1 + 0x124);
      iVar1 = iVar6;
      if (iVar4 <= iVar6) {
        iVar1 = iVar4;
      }
      uVar2 = 6;
      if (iVar4 <= iVar6) {
        uVar2 = uVar3;
      }
      iVar7 = (int)param_1[0x27];
      iVar4 = iVar5;
      if (iVar1 <= iVar5) {
        iVar4 = iVar1;
      }
      uVar3 = 7;
      if (iVar1 <= iVar5) {
        uVar3 = uVar2;
      }
      iVar1 = iVar7;
      if (iVar4 <= iVar7) {
        iVar1 = iVar4;
      }
      uVar2 = 8;
      if (iVar4 <= iVar7) {
        uVar2 = uVar3;
      }
      uVar3 = 9;
      if (iVar1 <= *(int *)((long)param_1 + 0x14c)) {
        uVar3 = uVar2;
      }
      if ((int)uVar3 < 0) {
        return;
      }
      lVar8 = param_1[0xe];
      iVar4 = *(int *)((long)param_1 + 0x74);
      *(undefined4 *)((long)param_1 + (ulong)uVar3 * 0x14 + 0x88) = param_2;
      *(undefined2 *)((long)param_1 + (ulong)uVar3 * 0x14 + 0x8c) = param_3;
      *(int *)((long)param_1 + (ulong)uVar3 * 0x14 + 0x90) = (int)lVar8;
      *(undefined4 *)((long)param_1 + (ulong)uVar3 * 0x14 + 0x94) = param_4;
      *(undefined1 *)((long)param_1 + (ulong)uVar3 * 0x14 + 0x8e) = 0;
      *(int *)((long)param_1 + 0x74) = iVar4 + 1;
      *(int *)((long)param_1 + (ulong)uVar3 * 0x14 + 0x98) = iVar4;
      return;
    }
    plVar9 = (long *)((long)param_1 + 0x13c);
  }
  lVar8 = param_1[0xe];
  iVar4 = *(int *)((long)param_1 + 0x74);
  *(undefined4 *)plVar9 = param_2;
  *(undefined2 *)((long)plVar9 + 4) = param_3;
  *(undefined1 *)((long)plVar9 + 6) = 0;
  *(int *)(plVar9 + 1) = (int)lVar8;
  *(undefined4 *)((long)plVar9 + 0xc) = param_4;
  *(int *)(plVar9 + 2) = iVar4;
  *(int *)((long)param_1 + 0x74) = iVar4 + 1;
  return;
}

