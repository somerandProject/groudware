// rea decompile_all
// name: FUN_00fc758c
// address: 0xfc758c
// body: available
// range: 0xfc758c-0xfc76fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fc758c(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  void *__dest;
  undefined1 uVar6;
  long lVar7;
  int iVar8;
  
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    return 0;
  }
  iVar8 = (int)param_1[4];
  if (iVar8 == 0) {
    iVar8 = *(int *)((long)param_1 + 0x1c);
    *(undefined4 *)((long)param_1 + 0x1c) = 0;
    *(undefined1 *)((long)param_1 + 0x24) = 2;
    return iVar8 + ~*(uint *)(param_1 + 3);
  }
  lVar3 = param_1[2];
  lVar7 = (long)(int)param_1[3] + (long)(param_2 + 1);
  lVar1 = lVar7 + (int)param_1[3];
  lVar2 = 0;
  if (lVar3 != param_1[1]) {
    lVar2 = lVar3;
  }
  if (lVar1 <= iVar8) {
    lVar7 = lVar1;
  }
  if (iVar8 < lVar7) {
    if (lVar3 != param_1[1]) {
      FUN_00faf0e0(*param_1);
    }
    uVar6 = 2;
    goto LAB_00fc76c4;
  }
  iVar8 = (int)lVar7;
  *(int *)((long)param_1 + 0x1c) = iVar8;
  if (*param_1 == 0) {
    iVar5 = FUN_00faf2a8();
    if (iVar5 == 0) {
      __dest = (void *)FUN_00fb019c(lVar2,(long)iVar8);
      goto joined_r0x00fc76f4;
    }
  }
  else {
    __dest = (void *)FUN_00fc76fc(*param_1,lVar2,(long)iVar8);
joined_r0x00fc76f4:
    if (__dest != (void *)0x0) {
      if ((lVar2 == 0) && (0 < (int)*(uint *)(param_1 + 3))) {
        memcpy(__dest,(void *)param_1[2],(ulong)*(uint *)(param_1 + 3));
      }
      lVar7 = *param_1;
      param_1[2] = (long)__dest;
      if (((lVar7 == 0) || (__dest < *(void **)(lVar7 + 0x170))) ||
         (*(void **)(lVar7 + 0x178) <= __dest)) {
        uVar4 = (*DAT_0141bc18)(__dest);
      }
      else {
        uVar4 = (uint)*(ushort *)(lVar7 + 0x150);
      }
      *(uint *)((long)param_1 + 0x1c) = uVar4;
      return param_2;
    }
  }
  if (param_1[2] != param_1[1]) {
    FUN_00faf0e0(*param_1);
  }
  uVar6 = 1;
LAB_00fc76c4:
  param_1[2] = 0;
  *(undefined1 *)((long)param_1 + 0x24) = uVar6;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  return 0;
}

