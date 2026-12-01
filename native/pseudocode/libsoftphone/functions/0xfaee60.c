// rea decompile_all
// name: FUN_00faee60
// address: 0xfaee60
// body: available
// range: 0xfaee60-0xfaf0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfaf0dc to 0xfaf0e0 FUN_00faf0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00faee60(undefined8 param_1,long param_2)

{
  undefined1 uVar1;
  int iVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  
  uVar4 = *(ulong *)(param_2 + 0x68);
  if ((uVar4 != 0) && (*(short *)(param_2 + 0x78) != 0)) {
    lVar5 = *(long *)(uVar4 + 0x28);
    uVar6 = uVar4 + (long)*(short *)(param_2 + 0x78) * 0x38;
    if (*(long *)(lVar5 + 0x328) == 0) {
      uVar1 = *(undefined1 *)(lVar5 + 0x51);
      do {
        if ((*(ushort *)(uVar4 + 8) & 0x2460) == 0) {
          if (*(int *)(uVar4 + 0x20) != 0) {
            FUN_00faf0e0(lVar5,*(undefined8 *)(uVar4 + 0x18));
            *(undefined4 *)(uVar4 + 0x20) = 0;
          }
        }
        else {
          FUN_00fdb6ec(uVar4);
        }
        *(undefined2 *)(uVar4 + 8) = 0x80;
        uVar4 = uVar4 + 0x38;
      } while (uVar4 < uVar6);
      *(undefined1 *)(lVar5 + 0x51) = uVar1;
    }
    else {
      do {
        if (*(int *)(uVar4 + 0x20) != 0) {
          FUN_00faf0e0(lVar5,*(undefined8 *)(uVar4 + 0x18));
        }
        uVar4 = uVar4 + 0x38;
      } while (uVar4 < uVar6);
    }
  }
  uVar4 = *(ulong *)(param_2 + 0x20);
  if ((uVar4 != 0) && (*(ushort *)(param_2 + 0x88) != 0)) {
    lVar5 = *(long *)(uVar4 + 0x28);
    uVar6 = uVar4 + (ulong)*(ushort *)(param_2 + 0x88) * 0x70;
    if (*(long *)(lVar5 + 0x328) == 0) {
      uVar1 = *(undefined1 *)(lVar5 + 0x51);
      do {
        if ((*(ushort *)(uVar4 + 8) & 0x2460) == 0) {
          if (*(int *)(uVar4 + 0x20) != 0) {
            FUN_00faf0e0(lVar5,*(undefined8 *)(uVar4 + 0x18));
            *(undefined4 *)(uVar4 + 0x20) = 0;
          }
        }
        else {
          FUN_00fdb6ec(uVar4);
        }
        *(undefined2 *)(uVar4 + 8) = 0x80;
        uVar4 = uVar4 + 0x38;
      } while (uVar4 < uVar6);
      *(undefined1 *)(lVar5 + 0x51) = uVar1;
    }
    else {
      do {
        if (*(int *)(uVar4 + 0x20) != 0) {
          FUN_00faf0e0(lVar5,*(undefined8 *)(uVar4 + 0x18));
        }
        uVar4 = uVar4 + 0x38;
      } while (uVar4 < uVar6);
    }
  }
  puVar3 = *(ulong **)(param_2 + 0x108);
  while (puVar3 != (ulong *)0x0) {
    uVar4 = *puVar3;
    puVar7 = (ulong *)puVar3[4];
    if ((uVar4 != 0) && (uVar6 = puVar3[1], 0 < (int)uVar6)) {
      uVar8 = uVar4;
      do {
        FUN_00fd85b8(param_1,(long)*(char *)(uVar8 + 1),*(undefined8 *)(uVar8 + 0x10));
        uVar8 = uVar8 + 0x18;
      } while (uVar8 < uVar4 + (long)(int)uVar6 * 0x18);
    }
    FUN_00faf0e0(param_1,uVar4);
    FUN_00faf0e0(param_1,puVar3);
    puVar3 = puVar7;
  }
  if (0 < (short)*(ushort *)(param_2 + 0x7a)) {
    uVar4 = (ulong)*(ushort *)(param_2 + 0x7a) + 1;
    do {
      FUN_00faf0e0(param_1,*(undefined8 *)(*(long *)(param_2 + 0x70) + (ulong)((int)uVar4 - 2) * 8))
      ;
      uVar4 = uVar4 - 1;
    } while (1 < uVar4);
  }
  uVar4 = *(ulong *)(param_2 + 8);
  if ((uVar4 != 0) && (iVar2 = *(int *)(param_2 + 0x3c), 0 < iVar2)) {
    uVar6 = uVar4;
    do {
      FUN_00fd85b8(param_1,(long)*(char *)(uVar6 + 1),*(undefined8 *)(uVar6 + 0x10));
      uVar6 = uVar6 + 0x18;
    } while (uVar6 < uVar4 + (long)iVar2 * 0x18);
  }
  FUN_00faf0e0(param_1,uVar4);
  FUN_00faf0e0(param_1,*(undefined8 *)(param_2 + 0x20));
  FUN_00faf0e0(param_1,*(undefined8 *)(param_2 + 0xe0));
  FUN_00faf0e0(param_1,*(undefined8 *)(param_2 + 0xe8));
  return;
}

