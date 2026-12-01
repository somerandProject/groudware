// rea decompile_all
// name: FUN_00ad771c
// address: 0xad771c
// body: available
// range: 0xad771c-0xad78bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ad771c(long param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined4 *puVar11;
  void *__s1;
  ulong uVar12;
  undefined4 *local_68;
  
  if (((int)param_2[1] != 0) && (uVar1 = *(uint *)(param_1 + 0x3f0), uVar1 != 0)) {
    uVar12 = 0;
    do {
      lVar10 = *(long *)(*(long *)(param_1 + 1000) + uVar12 * 0x18 + 0x10);
      iVar6 = *(int *)(lVar10 + 0x318);
      __s1 = *(void **)(lVar10 + 0x310);
      if ((((iVar6 == DAT_0145ac18) &&
           ((iVar6 == 0 || (iVar5 = memcmp(__s1,DAT_0145ac10,(long)iVar6), iVar5 == 0)))) ||
          ((iVar6 == DAT_0145c270 &&
           ((iVar6 == 0 || (iVar6 = memcmp(__s1,DAT_0145c268,(long)iVar6), iVar6 == 0)))))) &&
         ((int)param_2[1] != 0)) {
        FUN_009f4ea0(&local_68,*(undefined8 *)(lVar10 + 0x308));
        lVar7 = (long)(int)param_2[1];
        puVar11 = &DAT_002bc31a;
        if (local_68 != (undefined4 *)0x0) {
          puVar11 = local_68;
        }
        if ((int)local_68[-1] < (int)param_2[1]) {
          bVar4 = false;
        }
        else {
          do {
            bVar4 = lVar7 == 0;
            if (lVar7 == 0) break;
            bVar2 = *(byte *)((long)puVar11 + lVar7 + -1);
            bVar3 = *(byte *)(*param_2 + -1 + lVar7);
            lVar7 = lVar7 + -1;
            uVar8 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar8 = (uint)bVar2;
            }
            uVar9 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar9 = (uint)bVar3;
            }
          } while (uVar8 == uVar9);
        }
        if (local_68[-1] != 0) {
          puVar11 = local_68 + -2;
          iVar6 = FUN_013a0a00(0xffffffff,puVar11);
          if (iVar6 == 1) {
            operator_delete__(puVar11);
          }
        }
        if (bVar4) {
          return lVar10;
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar1);
  }
  return 0;
}

