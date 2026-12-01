// rea decompile_all
// name: FUN_0102f594
// address: 0x102f594
// body: available
// range: 0x102f594-0x102f70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102f594(undefined8 param_1,long param_2,uint param_3,uint *param_4,uint param_5,
                 undefined8 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  if (param_2 != 0) {
    do {
      if ((*(byte *)(param_2 + 0x10) == param_3) && (*(byte *)(param_2 + 0x11) == param_5)) {
        if ((param_4 == (uint *)0x0) || (plVar3 = *(long **)(param_2 + 0x20), plVar3 == (long *)0x0)
           ) {
LAB_0102f5e4:
          FUN_01030b5c(param_1,param_2,param_6,param_7,param_8,param_9);
        }
        else if (0 < (int)*param_4) {
          uVar4 = 0;
          do {
            pbVar5 = *(byte **)(*(long *)(param_4 + 2) + uVar4 * 0x20 + 8);
            if (0 < (int)*(uint *)(plVar3 + 1)) {
              uVar6 = 0;
              do {
                pbVar7 = *(byte **)(*plVar3 + uVar6 * 0x10);
                iVar1 = -(uint)(pbVar5 != (byte *)0x0);
                if (pbVar7 == (byte *)0x0) {
LAB_0102f694:
                  if (iVar1 == 0) {
                    if (-1 < (int)uVar6) goto LAB_0102f5e4;
                    break;
                  }
                }
                else if (pbVar5 != (byte *)0x0) {
                  uVar2 = (ulong)*pbVar7;
                  pbVar8 = pbVar5;
                  if (*pbVar7 != 0) {
                    do {
                      pbVar7 = pbVar7 + 1;
                      if ((&DAT_002fed8a)[uVar2] != (&DAT_002fed8a)[*pbVar8]) break;
                      uVar2 = (ulong)*pbVar7;
                      pbVar8 = pbVar8 + 1;
                    } while (*pbVar7 != 0);
                  }
                  iVar1 = (uint)(byte)(&DAT_002fed8a)[uVar2] - (uint)(byte)(&DAT_002fed8a)[*pbVar8];
                  goto LAB_0102f694;
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 != *(uint *)(plVar3 + 1));
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 != *param_4);
        }
      }
      param_2 = *(long *)(param_2 + 0x40);
    } while (param_2 != 0);
  }
  return;
}

