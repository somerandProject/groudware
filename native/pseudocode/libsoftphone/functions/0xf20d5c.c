// rea decompile_all
// name: thunk_FUN_00f20d60
// address: 0xf20d5c
// body: available
// range: 0xf20d5c-0xf20d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_00f20d60(long *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  long lVar7;
  byte abStack_60 [16];
  void *pvStack_50;
  byte *pbStack_48;
  byte *pbStack_40;
  undefined8 uStack_38;
  
  if (*param_1 != param_1[1]) {
    pbStack_40 = (byte *)0x0;
    uStack_38 = 0;
    pbStack_48 = (byte *)0x0;
    FUN_00f20f5c(&pbStack_48,0);
    pbVar5 = (byte *)*param_1;
    pbVar1 = (byte *)param_1[1];
    if (pbVar1 != pbVar5) {
      bVar2 = pbVar1[-0x18];
      pbVar3 = pbVar1 + -0x18;
      while( true ) {
        if ((bVar2 & 1) != 0) {
          operator_delete(*(void **)(pbVar1 + -8));
        }
        if (pbVar5 == pbVar3) break;
        bVar2 = pbVar3[-0x18];
        pbVar1 = pbVar3;
        pbVar3 = pbVar3 + -0x18;
      }
    }
    param_1[1] = (long)pbVar5;
    uVar6 = ((long)pbStack_40 - (long)pbStack_48 >> 3) * -0x5555555555555555;
    if (0 < (int)uVar6) {
      lVar7 = 0;
      uVar6 = uVar6 & 0xffffffff;
      do {
        if (param_1[0x17] != 0) {
          FUN_00f1f248(abStack_60,"delete pending file ",pbStack_48 + lVar7);
          FUN_00f1dab8(param_1,abStack_60);
          if ((abStack_60[0] & 1) != 0) {
            operator_delete(pvStack_50);
          }
        }
        if ((pbStack_48[lVar7] & 1) == 0) {
          pbVar5 = pbStack_48 + lVar7 + 1;
        }
        else {
          pbVar5 = *(byte **)(pbStack_48 + lVar7 + 0x10);
        }
        FUN_00f1f448(param_1,pbVar5);
        uVar6 = uVar6 - 1;
        lVar7 = lVar7 + 0x18;
      } while (uVar6 != 0);
    }
    pbVar5 = pbStack_48;
    if (pbStack_48 != (byte *)0x0) {
      if (pbStack_40 != pbStack_48) {
        bVar2 = pbStack_40[-0x18];
        pbVar3 = pbStack_40 + -0x18;
        pbVar1 = pbStack_40;
        while( true ) {
          pbVar4 = pbVar3;
          if ((bVar2 & 1) != 0) {
            operator_delete(*(void **)(pbVar1 + -8));
          }
          if (pbVar5 == pbVar4) break;
          bVar2 = pbVar4[-0x18];
          pbVar3 = pbVar4 + -0x18;
          pbVar1 = pbVar4;
        }
      }
      pbStack_40 = pbVar5;
      operator_delete(pbStack_48);
    }
  }
  return;
}

