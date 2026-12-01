// rea decompile_all
// name: FUN_0113e668
// address: 0x113e668
// body: available
// range: 0x113e668-0x113e79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0113e668(long param_1,long param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *__s1;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  void *__s2;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  uVar3 = *(uint *)(param_1 + 0x250);
  if (uVar3 != 0) {
    lVar10 = *(long *)(param_1 + 0x248);
    __s2 = (void *)*param_3;
    uVar14 = 0;
    iVar6 = *(int *)(param_3 + 1);
    do {
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(param_2 + 0x10);
      }
      plVar13 = *(long **)(*(long *)(*(long *)(lVar10 + uVar14 * 8) + 0x30) + 0x10);
      puVar2 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x20) != (undefined4 *)0x0) {
        puVar2 = *(undefined4 **)(param_2 + 0x20);
      }
      __s1 = &DAT_002bc31a;
      if ((undefined4 *)plVar13[2] != (undefined4 *)0x0) {
        __s1 = (undefined4 *)plVar13[2];
      }
      if ((int)plVar13[3] == iVar6) {
        uVar4 = *(undefined4 *)(param_2 + 0x18);
        uVar5 = *(undefined4 *)(param_2 + 0x28);
        if ((iVar6 == 0) || (iVar8 = memcmp(__s1,__s2,(long)iVar6), iVar8 == 0)) {
          lVar7 = plVar13[1];
          lVar12 = 0;
          lVar11 = *plVar13 + (long)(int)lVar7 * 0x30;
          do {
            lVar11 = lVar11 + -0x30;
            if ((int)lVar7 == lVar12) goto LAB_0113e6b0;
            local_80 = puVar2;
            local_78 = uVar5;
            local_70 = puVar1;
            local_68 = uVar4;
            uVar9 = FUN_011460c8(lVar11,&local_70,&local_80);
            lVar12 = lVar12 + 1;
          } while ((uVar9 & 1) == 0);
          if ((int)lVar12 != 0) {
            return uVar14 & 0xffffffff;
          }
        }
      }
LAB_0113e6b0:
      uVar14 = uVar14 + 1;
    } while (uVar14 != uVar3);
  }
  return (ulong)uVar3;
}

