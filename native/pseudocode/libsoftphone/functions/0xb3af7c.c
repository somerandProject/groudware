// rea decompile_all
// name: FUN_00b3af7c
// address: 0xb3af7c
// body: available
// range: 0xb3af7c-0xb3b0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3af7c(undefined8 *param_1,long *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  
  if (DAT_0145cbd0 != 0) {
    puVar4 = DAT_0145cbc8;
    do {
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar4;
      }
      if ((int)param_2[1] == *(int *)(puVar4 + 1)) {
        lVar7 = (long)(int)param_2[1];
        do {
          if (lVar7 == 0) goto LAB_00b3b0b4;
          bVar2 = *(byte *)(*param_2 + -1 + lVar7);
          bVar3 = *(byte *)((long)puVar1 + lVar7 + -1);
          lVar7 = lVar7 + -1;
          uVar8 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar8 = (uint)bVar2;
          }
          uVar5 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar5 = (uint)bVar3;
          }
        } while (uVar8 == uVar5);
      }
      puVar4 = puVar4 + 4;
    } while (puVar4 != DAT_0145cbc8 + (long)DAT_0145cbd0 * 4);
    if (DAT_0145cbd0 != 0) {
      puVar6 = DAT_0145cbc8;
      do {
        lVar7 = (long)*(int *)(puVar6 + 3);
        if (*(int *)(puVar6 + 3) < (int)param_2[1]) {
          puVar4 = puVar6 + 2;
          lVar9 = lVar7;
          puVar1 = &DAT_002bc31a;
          if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
            puVar1 = (undefined4 *)*puVar4;
          }
          do {
            if (lVar9 == 0) {
              if (*(char *)(*param_2 + lVar7) == '-') {
LAB_00b3b0b4:
                *param_1 = 0;
                param_1[1] = 0;
                *(undefined8 *)((long)param_1 + 0xf) = 0;
                *(undefined1 *)((long)param_1 + 0x17) = 1;
                FUN_0121c350((long)param_1 + 7U & 0xfffffffffffffff8,puVar4,0,0x7fffffff);
                *(undefined1 *)((long)param_1 + 0x17) = 0;
                return;
              }
              break;
            }
            bVar2 = *(byte *)(*param_2 + -1 + lVar9);
            bVar3 = *(byte *)((long)puVar1 + lVar9 + -1);
            uVar8 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar8 = (uint)bVar2;
            }
            uVar5 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar5 = (uint)bVar3;
            }
            lVar9 = lVar9 + -1;
          } while (uVar8 == uVar5);
        }
        puVar6 = puVar6 + 4;
      } while (puVar6 != DAT_0145cbc8 + (long)DAT_0145cbd0 * 4);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  *(undefined1 *)((long)param_1 + 0x17) = 1;
  return;
}

