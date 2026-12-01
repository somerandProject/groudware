// rea decompile_all
// name: FUN_010ec36c
// address: 0x10ec36c
// body: available
// range: 0x10ec36c-0x10ec54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ec36c(long *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar9 = DAT_0148bc28;
  lVar8 = *param_1;
  if (lVar8 != 0) {
    if (lVar8 == DAT_0148bc28) {
      uVar7 = *(uint *)(param_1 + 3);
      if (*(uint *)((long)param_1 + 0x1c) == uVar7) {
        DAT_0148bc28 = 0;
      }
      else {
        uVar1 = *(uint *)(param_1 + 2);
        lVar9 = param_1[1];
        uVar6 = 0;
        if (uVar1 != 0) {
          uVar6 = uVar7 / uVar1;
        }
        *(uint *)(param_1 + 3) = uVar7 + 1;
        lVar10 = *(long *)(lVar9 + (long)(int)(uVar7 - uVar6 * uVar1) * 8);
        uVar3 = *(undefined4 *)(lVar10 + 0x5f8);
        *(uint *)(lVar10 + 0x5f8) = uVar1;
        lVar8 = *(long *)(lVar10 + 0x5f0);
        DAT_0148bc28 = lVar10;
        *(long *)(lVar10 + 0x5f0) = lVar9;
        *(undefined4 *)(param_1 + 2) = uVar3;
        uVar3 = *(undefined4 *)(lVar10 + 0x5fc);
        param_1[1] = lVar8;
        *(undefined4 *)(lVar10 + 0x5fc) = *(undefined4 *)((long)param_1 + 0x14);
        *(undefined4 *)((long)param_1 + 0x14) = uVar3;
        uVar3 = *(undefined4 *)(lVar10 + 0x600);
        *(int *)(lVar10 + 0x600) = (int)param_1[3];
        *(undefined4 *)(param_1 + 3) = uVar3;
        uVar3 = *(undefined4 *)(lVar10 + 0x604);
        *(undefined4 *)(lVar10 + 0x604) = *(undefined4 *)((long)param_1 + 0x1c);
        *(undefined4 *)((long)param_1 + 0x1c) = uVar3;
      }
    }
    else {
      if (DAT_0148bc28 != 0) {
        uVar7 = *(uint *)(DAT_0148bc28 + 0x600);
        uVar1 = *(uint *)(DAT_0148bc28 + 0x604);
        if (uVar7 != uVar1) {
          uVar2 = *(uint *)(DAT_0148bc28 + 0x5f8);
          uVar6 = uVar7;
          while( true ) {
            uVar4 = 0;
            if (uVar2 != 0) {
              uVar4 = uVar6 / uVar2;
            }
            lVar10 = *(long *)(lVar9 + 0x5f0);
            lVar11 = *(long *)(lVar10 + (long)(int)(uVar6 - uVar4 * uVar2) * 8);
            if (lVar11 != lVar8) {
              uVar4 = 0;
              if (uVar2 != 0) {
                uVar4 = uVar7 / uVar2;
              }
              *(long *)(lVar10 + (long)(int)(uVar7 - uVar4 * uVar2) * 8) = lVar11;
              uVar7 = uVar7 + 1;
            }
            if (uVar1 - 1 == uVar6) break;
            lVar8 = *param_1;
            uVar6 = uVar6 + 1;
          }
        }
        *(uint *)(lVar9 + 0x604) = uVar7;
        lVar9 = DAT_0148bc28;
        if (uVar1 != uVar7) goto LAB_010ec53c;
        if ((DAT_0148bc28 != 0) && (DAT_0148bc20 <= DAT_0141d750)) {
          uVar7 = *(uint *)(DAT_0148bc28 + 0x600);
          if (*(uint *)(DAT_0148bc28 + 0x604) == uVar7) {
            DAT_0148bc28 = 0;
          }
          else {
            uVar1 = *(uint *)(DAT_0148bc28 + 0x5f8);
            lVar8 = *(long *)(DAT_0148bc28 + 0x5f0);
            uVar6 = 0;
            if (uVar1 != 0) {
              uVar6 = uVar7 / uVar1;
            }
            *(uint *)(DAT_0148bc28 + 0x600) = uVar7 + 1;
            lVar10 = *(long *)(lVar8 + (long)(int)(uVar7 - uVar6 * uVar1) * 8);
            uVar3 = *(undefined4 *)(lVar10 + 0x5f8);
            *(uint *)(lVar10 + 0x5f8) = uVar1;
            uVar5 = *(undefined8 *)(lVar10 + 0x5f0);
            DAT_0148bc28 = lVar10;
            *(long *)(lVar10 + 0x5f0) = lVar8;
            *(undefined4 *)(lVar9 + 0x5f8) = uVar3;
            uVar3 = *(undefined4 *)(lVar10 + 0x5fc);
            *(undefined8 *)(lVar9 + 0x5f0) = uVar5;
            *(undefined4 *)(lVar10 + 0x5fc) = *(undefined4 *)(lVar9 + 0x5fc);
            *(undefined4 *)(lVar9 + 0x5fc) = uVar3;
            uVar3 = *(undefined4 *)(lVar10 + 0x600);
            *(undefined4 *)(lVar10 + 0x600) = *(undefined4 *)(lVar9 + 0x600);
            *(undefined4 *)(lVar9 + 0x600) = uVar3;
            uVar3 = *(undefined4 *)(lVar10 + 0x604);
            *(undefined4 *)(lVar10 + 0x604) = *(undefined4 *)(lVar9 + 0x604);
            *(undefined4 *)(lVar9 + 0x604) = uVar3;
          }
          FUN_010eceac();
          goto LAB_010ec53c;
        }
      }
      DAT_0148bc20 = DAT_0148bc20 + -1;
    }
  }
LAB_010ec53c:
  *param_1 = 0;
  return;
}

