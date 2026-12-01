// rea decompile_all
// name: FUN_00fbb07c
// address: 0xfbb07c
// body: available
// range: 0xfbb07c-0xfbb2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fbb07c(long *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  ushort *puVar7;
  
  if (param_1 == (long *)0x0) {
    pcVar5 = "API called with NULL prepared statement";
  }
  else {
    if (*param_1 != 0) {
      if (*(long *)(*param_1 + 0x18) != 0) {
        (*DAT_0141bc60)();
      }
      if ((*(int *)((long)param_1 + 0x44) == -0x420df25d) && ((int)param_1[0x10] < 0)) {
        uVar3 = param_2 - 1;
        if (((int)param_2 < 1) || ((int)(short)param_1[0xf] < (int)param_2)) {
          lVar6 = *param_1;
          lVar4 = *(long *)(lVar6 + 0x140);
          *(undefined4 *)(lVar6 + 0x44) = 0x19;
          if (lVar4 != 0) {
            if ((*(ushort *)(lVar4 + 8) & 0x2460) == 0) {
              *(undefined2 *)(lVar4 + 8) = 1;
            }
            else {
              FUN_00fdb73c();
              lVar6 = *param_1;
            }
          }
          if (*(long *)(lVar6 + 0x18) != 0) {
            (*DAT_0141bc70)();
          }
          return 0x19;
        }
        puVar7 = (ushort *)(param_1[0xd] + (ulong)uVar3 * 0x38 + 8);
        if (((*puVar7 & 0x2460) != 0) || (*(int *)(param_1[0xd] + (ulong)uVar3 * 0x38 + 0x20) != 0))
        {
          FUN_00fdb6ec();
        }
        lVar6 = *param_1;
        lVar4 = *(long *)(lVar6 + 0x140);
        *puVar7 = 1;
        *(undefined4 *)(lVar6 + 0x44) = 0;
        if (lVar4 != 0) {
          if ((*(ushort *)(lVar4 + 8) & 0x2460) == 0) {
            *(undefined2 *)(lVar4 + 8) = 1;
          }
          else {
            FUN_00fdb73c();
          }
        }
        if ((*(ushort *)((long)param_1 + 0x8c) >> 8 & 1) == 0) {
          return 0;
        }
        uVar2 = *(uint *)((long)param_1 + 0x104);
        if (param_2 < 0x21) {
          if ((uVar2 != 0xffffffff) && ((uVar2 & 1 << (ulong)(uVar3 & 0x1f)) == 0)) {
            return 0;
          }
        }
        else if (uVar2 != 0xffffffff) {
          return 0;
        }
        *(ushort *)((long)param_1 + 0x8c) = *(ushort *)((long)param_1 + 0x8c) | 8;
        return 0;
      }
      lVar6 = *param_1;
      lVar4 = *(long *)(lVar6 + 0x140);
      *(undefined4 *)(lVar6 + 0x44) = 0x15;
      if (lVar4 == 0) {
LAB_00fbb0fc:
        lVar4 = *(long *)(lVar6 + 0x18);
      }
      else {
        if ((*(ushort *)(lVar4 + 8) & 0x2460) != 0) {
          FUN_00fdb73c();
          lVar6 = *param_1;
          goto LAB_00fbb0fc;
        }
        *(undefined2 *)(lVar4 + 8) = 1;
        lVar4 = *(long *)(lVar6 + 0x18);
      }
      if (lVar4 != 0) {
        (*DAT_0141bc70)();
      }
      FUN_00fb2bac(0x15,"bind on a busy prepared statement: [%s]",param_1[0x1c]);
      uVar1 = 0x111f7;
      goto LAB_00fbb188;
    }
    pcVar5 = "API called with finalized prepared statement";
  }
  FUN_00fb2bac(0x15,pcVar5);
  uVar1 = 0x111ef;
LAB_00fbb188:
  FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",uVar1,"2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4")
  ;
  return 0x15;
}

