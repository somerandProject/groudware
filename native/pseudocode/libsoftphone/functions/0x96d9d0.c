// rea decompile_all
// name: FUN_0096d9d0
// address: 0x96d9d0
// body: available
// range: 0x96d9d0-0x96db37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096d9d0(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  void *__s;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long local_40;
  uint local_38;
  long local_30;
  int local_28;
  
  uVar5 = param_1[4];
  *param_1 = &PTR_FUN_013cf818;
  if (uVar5 != 0) {
    if ((int)DAT_0145a330 < 1) {
      uVar7 = 0;
      uVar6 = DAT_0145a330;
    }
    else {
      uVar7 = 0;
      uVar8 = DAT_0145a330;
      do {
        uVar3 = uVar8 >> 1;
        uVar6 = (uint)uVar7;
        uVar2 = uVar3 + uVar6;
        bVar4 = *(ulong *)(DAT_0145a328 +
                          (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4)) <
                uVar5;
        if (bVar4) {
          uVar6 = uVar2 + 1;
        }
        uVar7 = (ulong)uVar6;
        uVar8 = uVar8 + ~uVar3;
        if (!bVar4) {
          uVar8 = uVar3;
        }
      } while (0 < (int)uVar8);
      uVar6 = DAT_0145a330 - uVar6;
    }
    if ((uVar6 != 0) &&
       (*(ulong *)(DAT_0145a328 + (-(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4)) == uVar5)) {
      lVar1 = (long)(int)uVar7 + 1;
      local_40 = DAT_0145a328 + (long)(int)uVar7 * 0x10;
      local_28 = DAT_0145a330 - (int)lVar1;
      local_30 = DAT_0145a328 + lVar1 * 0x10;
      local_38 = uVar6;
      FUN_009727d0(&local_40,&local_30);
      DAT_0145a330 = DAT_0145a330 - 1;
    }
  }
  FUN_00971694(param_1 + 0x12);
  FUN_006bd44c(param_1 + 0x10,*(undefined4 *)(param_1 + 0x11));
  __s = (void *)param_1[0x10];
  if (*(int *)((long)param_1 + 0x8c) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0x8c) * 200);
    __s = (void *)param_1[0x10];
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  param_1[0x10] = 0xffffffffffffffff;
  param_1[0x11] = 0x3fffffff7fffffff;
  FUN_006b7208(param_1 + 0xe);
  FUN_0121c4d4(param_1 + 0xb);
  FUN_0121c4d4(param_1 + 9);
  FUN_0121c4d4(param_1 + 5);
  FUN_006772d4(param_1 + 2);
  return;
}

