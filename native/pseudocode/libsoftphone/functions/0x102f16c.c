// rea decompile_all
// name: FUN_0102f16c
// address: 0x102f16c
// body: available
// range: 0x102f16c-0x102f337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0102f16c(long param_1,long param_2,uint *param_3,ulong param_4,byte param_5,
                 undefined8 param_6,int param_7)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  char cVar4;
  long *plVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  
  cVar4 = 'm';
  if (param_3 != (uint *)0x0) {
    cVar4 = 'n';
  }
  if (param_2 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    do {
      if ((cVar4 == *(char *)(param_2 + 0x10)) && ((*(byte *)(param_2 + 0x11) & param_5) != 0)) {
        if ((param_3 == (uint *)0x0) || (plVar5 = *(long **)(param_2 + 0x20), plVar5 == (long *)0x0)
           ) {
LAB_0102f2c0:
          lVar1 = param_1;
          if (*(long *)(param_1 + 0x1c0) != 0) {
            lVar1 = *(long *)(param_1 + 0x1c0);
          }
          for (plVar5 = *(long **)(lVar1 + 0x278); plVar5 != (long *)0x0; plVar5 = (long *)plVar5[1]
              ) {
            if ((*plVar5 == param_2) && ((int)plVar5[3] == param_7)) goto LAB_0102f1c4;
          }
          plVar5 = (long *)FUN_010300b8(param_1,param_2,param_6,param_7);
          if (plVar5 != (long *)0x0) {
LAB_0102f1c4:
            uVar11 = *(uint *)((long)plVar5 + (param_4 & 0xffffffff) * 4 + 0x1c) | uVar11;
          }
        }
        else if (0 < (int)*param_3) {
          uVar6 = 0;
          do {
            pbVar7 = *(byte **)(*(long *)(param_3 + 2) + uVar6 * 0x20 + 8);
            if (0 < (int)*(uint *)(plVar5 + 1)) {
              uVar8 = 0;
              do {
                pbVar9 = *(byte **)(*plVar5 + uVar8 * 0x10);
                iVar2 = -(uint)(pbVar7 != (byte *)0x0);
                if (pbVar9 == (byte *)0x0) {
LAB_0102f264:
                  if (iVar2 == 0) {
                    if (-1 < (int)uVar8) goto LAB_0102f2c0;
                    break;
                  }
                }
                else if (pbVar7 != (byte *)0x0) {
                  uVar3 = (ulong)*pbVar9;
                  pbVar10 = pbVar7;
                  if (*pbVar9 != 0) {
                    do {
                      pbVar9 = pbVar9 + 1;
                      if ((&DAT_002fed8a)[uVar3] != (&DAT_002fed8a)[*pbVar10]) break;
                      uVar3 = (ulong)*pbVar9;
                      pbVar10 = pbVar10 + 1;
                    } while (*pbVar9 != 0);
                  }
                  iVar2 = (uint)(byte)(&DAT_002fed8a)[uVar3] - (uint)(byte)(&DAT_002fed8a)[*pbVar10]
                  ;
                  goto LAB_0102f264;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 != *(uint *)(plVar5 + 1));
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != *param_3);
        }
      }
      param_2 = *(long *)(param_2 + 0x40);
    } while (param_2 != 0);
  }
  return uVar11;
}

