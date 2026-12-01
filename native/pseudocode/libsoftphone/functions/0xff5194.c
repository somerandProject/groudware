// rea decompile_all
// name: FUN_00ff5194
// address: 0xff5194
// body: available
// range: 0xff5194-0xff5327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff5194(undefined8 *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  uVar8 = param_1[4];
  uVar6 = *param_1;
  if ((uVar8 != 0) && (*(ushort *)(param_1 + 0x11) != 0)) {
    lVar9 = *(long *)(uVar8 + 0x28);
    uVar10 = uVar8 + (ulong)*(ushort *)(param_1 + 0x11) * 0x70;
    if (*(long *)(lVar9 + 0x328) == 0) {
      uVar2 = *(undefined1 *)(lVar9 + 0x51);
      do {
        if ((*(ushort *)(uVar8 + 8) & 0x2460) == 0) {
          if (*(int *)(uVar8 + 0x20) != 0) {
            FUN_00faf0e0(lVar9,*(undefined8 *)(uVar8 + 0x18));
            *(undefined4 *)(uVar8 + 0x20) = 0;
          }
        }
        else {
          FUN_00fdb6ec(uVar8);
        }
        *(undefined2 *)(uVar8 + 8) = 0x80;
        uVar8 = uVar8 + 0x38;
      } while (uVar8 < uVar10);
      *(undefined1 *)(lVar9 + 0x51) = uVar2;
    }
    else {
      do {
        if (*(int *)(uVar8 + 0x20) != 0) {
          FUN_00faf0e0(lVar9,*(undefined8 *)(uVar8 + 0x18));
        }
        uVar8 = uVar8 + 0x38;
      } while (uVar8 < uVar10);
    }
  }
  FUN_00faf0e0(uVar6,param_1[4]);
  iVar7 = param_2 * 2;
  *(short *)(param_1 + 0x11) = (short)param_2;
  lVar9 = FUN_00fb9b4c(uVar6,(long)iVar7 * 0x38);
  param_1[4] = lVar9;
  if ((lVar9 != 0) && (0 < param_2)) {
    uVar6 = *param_1;
    iVar1 = iVar7;
    if (0 < iVar7) {
      iVar1 = 1;
    }
    if (iVar7 - iVar1 != 0) {
      uVar8 = (ulong)(uint)(iVar7 - iVar1) + 1;
      uVar4 = uVar8 & 0x1fffffffe;
      puVar5 = (undefined2 *)(lVar9 + 0x40);
      iVar7 = iVar7 - (int)uVar4;
      lVar9 = lVar9 + uVar4 * 0x38;
      uVar10 = uVar4;
      do {
        puVar5[-0x1c] = 1;
        uVar10 = uVar10 - 2;
        *puVar5 = 1;
        *(undefined8 *)(puVar5 + -0xc) = uVar6;
        *(undefined8 *)(puVar5 + 0x10) = uVar6;
        puVar5 = puVar5 + 0x38;
      } while (uVar10 != 0);
      if (uVar8 == uVar4) {
        return;
      }
    }
    iVar7 = iVar7 + 1;
    puVar3 = (undefined8 *)(lVar9 + 0x28);
    do {
      iVar7 = iVar7 + -1;
      *(undefined2 *)(puVar3 + -4) = 1;
      *puVar3 = uVar6;
      puVar3 = puVar3 + 7;
    } while (1 < iVar7);
  }
  return;
}

