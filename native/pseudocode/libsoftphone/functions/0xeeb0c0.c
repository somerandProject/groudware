// rea decompile_all
// name: FUN_00eeb0c0
// address: 0xeeb0c0
// body: available
// range: 0xeeb0c0-0xeeb29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eeb0c0(long param_1,long param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int local_28;
  int local_24;
  
  if (*(int *)(param_1 + 0x1058) != 0) {
    FUN_00eeb9e4(param_1 + 0x10a0,param_1 + 0x10a4,param_2,param_3);
    *(undefined4 *)(param_1 + 0x1094) = 1;
    return;
  }
  if (*(int *)(param_1 + 0x1094) != 0) {
    FUN_00eeb9e4(&local_28,&local_24,param_2,param_3);
    iVar5 = *(int *)(param_1 + 0x10a4);
    if (local_24 - iVar5 == 0 || local_24 < iVar5) {
      if (local_24 < iVar5) {
        local_28 = local_28 >> (iVar5 - local_24 & 0x1fU);
      }
      iVar5 = *(int *)(param_1 + 0x10a0);
      if (local_28 <= iVar5) goto LAB_00eeb288;
    }
    else {
      *(int *)(param_1 + 0x10a0) = *(int *)(param_1 + 0x10a0) >> (local_24 - iVar5 & 0x1fU);
      iVar5 = *(int *)(param_1 + 0x10a0);
      if (local_28 <= iVar5) goto LAB_00eeb288;
    }
    uVar4 = 0x19 - (int)LZCOUNT(iVar5);
    local_28 = local_28 >> (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU) & 0x1f);
    iVar5 = iVar5 << (ulong)((int)LZCOUNT(iVar5) - 1U & 0x1f);
    if (local_28 < 2) {
      local_28 = 1;
    }
    *(int *)(param_1 + 0x10a0) = iVar5;
    uVar4 = 0;
    if (local_28 != 0) {
      uVar4 = iVar5 / local_28;
    }
    if ((int)uVar4 < 1) {
      iVar5 = 0;
    }
    else {
      uVar2 = LZCOUNT(uVar4);
      uVar7 = 0x18 - (int)uVar2;
      if (uVar7 != 0) {
        if ((int)uVar7 < 0) {
          uVar4 = uVar4 >> (ulong)(uVar7 & 0x1f) | uVar4 << (ulong)(-uVar7 & 0x1f);
        }
        else {
          uVar4 = uVar4 >> (uVar7 & 0x1f) | uVar4 << 0x20 - (uVar7 & 0x1f);
        }
      }
      uVar7 = 0xb486;
      if ((uVar2 & 1) != 0) {
        uVar7 = 0x8000;
      }
      uVar7 = uVar7 >> (uVar2 >> 1);
      iVar5 = (uVar7 + (int)(((ulong)(uVar4 & 0x7f) * 0xd5000000000000 >> 0x30) * (long)(int)uVar7
                            >> 0x10)) * 0x10;
    }
    if (0 < param_3) {
      lVar6 = (long)iVar5;
      iVar1 = 0;
      if (param_3 != 0) {
        iVar1 = (0x10000 - iVar5) / param_3;
      }
      lVar3 = 0;
      do {
        iVar5 = (int)lVar6;
        lVar6 = lVar6 + (iVar1 << 2);
        *(short *)(param_2 + lVar3 * 2) =
             (short)((uint)(iVar5 * *(short *)(param_2 + lVar3 * 2)) >> 0x10);
        if (0x10000 < lVar6) break;
        lVar3 = lVar3 + 1;
      } while (lVar3 < param_3);
    }
  }
LAB_00eeb288:
  *(undefined4 *)(param_1 + 0x1094) = 0;
  return;
}

