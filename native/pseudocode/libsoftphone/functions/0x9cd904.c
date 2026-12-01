// rea decompile_all
// name: FUN_009cd904
// address: 0x9cd904
// body: available
// range: 0x9cd904-0x9cdac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009cd904(long param_1,undefined8 *param_2)

{
  undefined4 *__s1;
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  void *__s2;
  long lVar9;
  ulong uVar10;
  char *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  local_68 = 8;
  local_70 = "accounts";
  lVar4 = FUN_0081a9b4(param_1 + 0x38,&local_70);
  iVar3 = *(int *)(param_2 + 1);
  if (iVar3 == 0) {
    local_80 = "active";
    local_78 = 6;
    lVar4 = FUN_008ad5b4(lVar4 + 0x20,&local_80);
    lVar9 = *(long *)(lVar4 + 8);
    *(undefined **)(lVar4 + 8) = &DAT_003217e4;
    if (*(int *)(lVar9 + -4) != 0) {
LAB_009cda84:
      iVar3 = FUN_013a0a00(0xffffffff,(void *)(lVar9 + -8));
      if (iVar3 == 1) {
        operator_delete__((void *)(lVar9 + -8));
      }
    }
LAB_009cdaa4:
    uVar6 = 1;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x98);
    if (uVar1 != 0) {
      lVar9 = 0;
      uVar10 = 0;
      __s2 = (void *)*param_2;
      do {
        puVar5 = (undefined8 *)FUN_00999db8(*(undefined8 *)(*(long *)(param_1 + 0x90) + uVar10 * 8))
        ;
        puVar7 = (undefined4 *)*puVar5;
        if (puVar7[-1] == iVar3) {
          __s1 = &DAT_002bc31a;
          if (puVar7 != (undefined4 *)0x0) {
            __s1 = puVar7;
          }
          iVar2 = memcmp(__s1,__s2,(long)iVar3);
          if (iVar2 == 0) {
            if ((int)uVar10 != -1) {
              local_88 = 2;
              local_90 = &DAT_00286a4e;
              lVar9 = FUN_008ad5b4(*(long *)(*(long *)(lVar4 + 0x10) + (lVar9 >> 0x1d)) + 0x20,
                                   &local_90);
              lVar8 = *(long *)(lVar9 + 8);
              if (*(int *)(lVar8 + -4) != 0) {
                FUN_013a0a00(1,lVar8 + -8);
              }
              local_a0 = "active";
              local_98 = 6;
                    /* try { // try from 009cda24 to 009cda2b has its CatchHandler @ 009cdac8 */
              lVar4 = FUN_008ad5b4(lVar4 + 0x20,&local_a0);
              lVar9 = *(long *)(lVar4 + 8);
              *(long *)(lVar4 + 8) = lVar8;
              if (*(int *)(lVar9 + -4) == 0) goto LAB_009cdaa4;
              goto LAB_009cda84;
            }
            break;
          }
        }
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 0x100000000;
      } while (uVar1 != uVar10);
    }
    uVar6 = 0;
  }
  return uVar6;
}

