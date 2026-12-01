// rea decompile_all
// name: FUN_00fa18c8
// address: 0xfa18c8
// body: available
// range: 0xfa18c8-0xfa1b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fa18c8(long param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar6 = (ulong)uVar5;
  if ((uVar5 != 0) && (*(int *)(*(long *)(param_1 + 0x10) + (ulong)(uVar5 - 1) * 0x10 + 8) == 0)) {
    if (uVar5 < 2) {
      return 0;
    }
    uVar5 = 0;
    do {
      uVar8 = uVar5 + (uint)uVar6 >> 1;
      bVar4 = *(int *)(*(long *)(param_1 + 0x10) + (ulong)(uVar8 - 1) * 0x10 + 8) != 0;
      uVar7 = uVar8;
      if (bVar4) {
        uVar7 = (uint)uVar6;
      }
      uVar6 = (ulong)uVar7;
      if (bVar4) {
        uVar5 = uVar8;
      }
    } while (1 < uVar7 - uVar5);
    return uVar5;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    return uVar5;
  }
  uVar7 = uVar5 + 1;
  do {
    uVar8 = uVar7;
    uVar9 = (ulong)uVar8 - 1;
    if (uVar9 < uVar6) {
      iVar2 = *(int *)(*(long *)(param_1 + 0x10) + uVar9 * 0x10 + 8);
    }
    else {
      puVar10 = (undefined8 *)
                (*(long *)(param_1 + 0x18) +
                (long)(int)(uVar8 & (-1 << (ulong)(*(byte *)(param_1 + 0xb) & 0x1f) ^ 0xffffffffU))
                * 0x20);
      do {
        if ((*(int *)(puVar10 + 3) == 0x13) && (puVar10[2] == (ulong)uVar8)) goto LAB_00fa1970;
        piVar1 = (int *)((long)puVar10 + 0x1c);
        puVar10 = puVar10 + (long)*piVar1 * 4;
      } while (*piVar1 != 0);
      puVar10 = &DAT_002fc400;
LAB_00fa1970:
      iVar2 = *(int *)(puVar10 + 1);
    }
    if (iVar2 == 0) {
      uVar7 = uVar8 - uVar5;
      do {
        if (uVar7 < 2) {
          return uVar5;
        }
        uVar3 = uVar8 + uVar5 >> 1;
        uVar9 = (ulong)uVar3 - 1;
        if (uVar9 < uVar6) {
          puVar10 = (undefined8 *)(*(long *)(param_1 + 0x10) + uVar9 * 0x10);
        }
        else {
          puVar10 = (undefined8 *)
                    (*(long *)(param_1 + 0x18) +
                    (ulong)(uVar3 & (-1 << (ulong)(*(byte *)(param_1 + 0xb) & 0x1f) ^ 0xffffffffU))
                    * 0x20);
          do {
            if ((*(int *)(puVar10 + 3) == 0x13) && (puVar10[2] == (ulong)uVar3)) goto LAB_00fa19f4;
            piVar1 = (int *)((long)puVar10 + 0x1c);
            puVar10 = puVar10 + (long)*piVar1 * 4;
          } while (*piVar1 != 0);
          puVar10 = &DAT_002fc400;
        }
LAB_00fa19f4:
        if (*(int *)(puVar10 + 1) != 0) {
          uVar5 = uVar3;
          uVar3 = uVar8;
        }
        uVar7 = uVar3 - uVar5;
        uVar8 = uVar3;
      } while( true );
    }
    if (uVar8 >> 0x1e != 0) {
      uVar5 = 1;
      do {
        uVar7 = uVar5;
        uVar9 = (ulong)uVar7 - 1;
        if (uVar9 < uVar6) {
          puVar10 = (undefined8 *)(*(long *)(param_1 + 0x10) + uVar9 * 0x10);
        }
        else {
          puVar10 = (undefined8 *)
                    (*(long *)(param_1 + 0x18) +
                    (long)(int)(uVar7 & (-1 << (ulong)(*(byte *)(param_1 + 0xb) & 0x1f) ^
                                        0xffffffffU)) * 0x20);
          do {
            if ((*(int *)(puVar10 + 3) == 0x13) && (puVar10[2] == (ulong)uVar7)) goto LAB_00fa1a90;
            piVar1 = (int *)((long)puVar10 + 0x1c);
            puVar10 = puVar10 + (long)*piVar1 * 4;
          } while (*piVar1 != 0);
          puVar10 = &DAT_002fc400;
        }
LAB_00fa1a90:
        uVar5 = uVar7 + 1;
        if (*(int *)(puVar10 + 1) == 0) {
          return uVar7 - 1;
        }
      } while( true );
    }
    uVar7 = uVar8 << 1;
    uVar5 = uVar8;
  } while( true );
}

