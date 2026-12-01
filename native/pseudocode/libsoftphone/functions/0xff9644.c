// rea decompile_all
// name: FUN_00ff9644
// address: 0xff9644
// body: available
// range: 0xff9644-0xff97f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff9644(long *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  void *__src;
  long lVar7;
  size_t __n;
  undefined8 *__dest;
  undefined1 *local_70;
  undefined1 *puStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  lVar4 = param_1[0x44];
  lVar6 = *param_1;
  if (lVar4 == 0) goto LAB_00ff9728;
  lVar7 = *(long *)(lVar4 + 8);
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  lVar4 = (long)*(short *)(lVar4 + 0x3e) + -1;
  uStack_50 = (ulong)(byte)(*(char *)(lVar6 + 0xa1) + 4) << 0x20;
  local_70 = &LAB_01010a64;
  puStack_68 = &LAB_01010b14;
  FUN_01010b24(&local_70,*param_2);
  if (uStack_50._4_1_ == '\0') {
    FUN_00fbc9d8(param_1,"default value of column [%s] is not constant",
                 *(undefined8 *)(lVar7 + lVar4 * 0x30));
    goto LAB_00ff9728;
  }
  lVar7 = lVar7 + lVar4 * 0x30;
  FUN_00ff1590(lVar6,*(undefined8 *)(lVar7 + 8));
  uVar3 = FUN_01010eac(lVar6,*param_2,1,0);
  *(undefined8 *)(lVar7 + 8) = uVar3;
  FUN_00faf0e0(lVar6,*(long *)(lVar7 + 0x10));
  __src = (void *)param_2[1];
  if ((__src == (void *)0x0) || (*(char *)(lVar6 + 0x51) != '\0')) {
    __dest = (undefined8 *)0x0;
  }
  else {
    __n = (size_t)(*(int *)(param_2 + 2) - (int)__src);
    if (*(char *)(lVar6 + 0x152) == '\0') {
LAB_00ff97c4:
      __dest = (undefined8 *)FUN_00fafe64();
      if (__dest == (undefined8 *)0x0) {
        *(undefined1 *)(lVar6 + 0x51) = 1;
        goto LAB_00ff9704;
      }
    }
    else {
      if ((ulong)*(ushort *)(lVar6 + 0x150) < __n + 1) {
        piVar5 = (int *)(lVar6 + 0x160);
LAB_00ff97b8:
        *piVar5 = *piVar5 + 1;
        goto LAB_00ff97c4;
      }
      __dest = *(undefined8 **)(lVar6 + 0x168);
      if (__dest == (undefined8 *)0x0) {
        piVar5 = (int *)(lVar6 + 0x164);
        goto LAB_00ff97b8;
      }
      iVar2 = *(int *)(lVar6 + 0x154);
      iVar1 = iVar2 + 1;
      *(undefined8 *)(lVar6 + 0x168) = *__dest;
      *(int *)(lVar6 + 0x154) = iVar1;
      *(int *)(lVar6 + 0x15c) = *(int *)(lVar6 + 0x15c) + 1;
      if (*(int *)(lVar6 + 0x158) <= iVar2) {
        *(int *)(lVar6 + 0x158) = iVar1;
      }
    }
    memcpy(__dest,__src,__n);
    *(undefined1 *)((long)__dest + __n) = 0;
  }
LAB_00ff9704:
  *(long *)(lVar7 + 0x10) = (long)__dest;
LAB_00ff9728:
  FUN_00ff1590(lVar6,*param_2);
  return;
}

