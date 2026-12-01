// rea decompile_all
// name: FUN_00f9d1a4
// address: 0xf9d1a4
// body: available
// range: 0xf9d1a4-0xf9d377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f9d1a4(long param_1,void *param_2,ulong param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  
  if (param_3 < 0x29) {
    lVar8 = *(long *)(param_1 + 0x18);
    uVar5 = param_3 >> 5;
    uVar9 = *(uint *)(lVar8 + 0x50) ^ (uint)param_3;
    if (uVar5 < param_3) {
      uVar6 = param_3;
      do {
        lVar7 = uVar6 - 1;
        uVar6 = uVar6 + ~uVar5;
        uVar9 = uVar9 * 0x20 + (uVar9 >> 2) + (uint)*(byte *)((long)param_2 + lVar7) ^ uVar9;
      } while (uVar5 < uVar6);
    }
    iVar2 = *(int *)(lVar8 + 0x3c);
    plVar10 = (long *)(*(long *)(lVar8 + 0x30) + (long)(int)(iVar2 - 1U & uVar9) * 8);
    for (lVar7 = *plVar10; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x10)) {
      if ((*(byte *)(lVar7 + 0xb) == param_3) &&
         (iVar4 = memcmp(param_2,(void *)(lVar7 + 0x18),param_3), iVar4 == 0)) {
        bVar1 = *(byte *)(lVar7 + 9) ^ 3;
        if (((*(byte *)(lVar8 + 0x54) ^ 3) & bVar1) == 0) {
          *(byte *)(lVar7 + 9) = bVar1;
          return lVar7;
        }
        return lVar7;
      }
    }
    if ((iVar2 < 0x40000000) && (iVar2 <= *(int *)(lVar8 + 0x38))) {
      FUN_00f9cf64(param_1,iVar2 << 1);
      plVar10 = (long *)(*(long *)(lVar8 + 0x30) +
                        (long)(int)(*(int *)(lVar8 + 0x3c) - 1U & uVar9) * 8);
    }
    lVar7 = FUN_00f90264(param_1,4,param_3 + 0x19);
    *(uint *)(lVar7 + 0xc) = uVar9;
    *(undefined1 *)(lVar7 + 10) = 0;
    *(undefined1 *)(lVar7 + 0x18 + param_3) = 0;
    memcpy((void *)(lVar7 + 0x18),param_2,param_3);
    *(char *)(lVar7 + 0xb) = (char)param_3;
    *(long *)(lVar7 + 0x10) = *plVar10;
    *plVar10 = lVar7;
    *(int *)(lVar8 + 0x38) = *(int *)(lVar8 + 0x38) + 1;
  }
  else {
    if (0x7fffffffffffffe6 < param_3) {
      auVar11 = FUN_00f9293c(param_1);
      lVar8 = auVar11._8_8_;
      uVar3 = *(undefined4 *)(*(long *)(auVar11._0_8_ + 0x18) + 0x50);
      lVar7 = FUN_00f90264(auVar11._0_8_,0x14,lVar8 + 0x19);
      *(undefined4 *)(lVar7 + 0xc) = uVar3;
      *(undefined1 *)(lVar7 + 10) = 0;
      *(undefined1 *)(lVar7 + lVar8 + 0x18) = 0;
      *(long *)(lVar7 + 0x10) = lVar8;
      return lVar7;
    }
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x50);
    lVar7 = FUN_00f90264(param_1,0x14,param_3 + 0x19);
    *(undefined4 *)(lVar7 + 0xc) = uVar3;
    *(undefined1 *)(lVar7 + 10) = 0;
    *(undefined1 *)(lVar7 + 0x18 + param_3) = 0;
    *(ulong *)(lVar7 + 0x10) = param_3;
    memcpy((void *)(lVar7 + 0x18),param_2,param_3);
  }
  return lVar7;
}

