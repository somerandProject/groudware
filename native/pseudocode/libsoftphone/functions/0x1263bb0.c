// rea decompile_all
// name: FUN_01263bb0
// address: 0x1263bb0
// body: available
// range: 0x1263bb0-0x1263edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01263bb0(void *param_1,long param_2,void *param_3,ulong param_4,int *param_5)

{
  void *__src;
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong __n;
  long lVar6;
  undefined1 auStack_c4 [44];
  undefined1 auStack_98 [40];
  
  iVar2 = (int)param_4;
  __src = (void *)((long)param_3 + (long)iVar2 * 4);
  uVar1 = iVar2 + 1;
  uVar5 = (ulong)uVar1;
  if (*param_5 == 0x1e) {
    FUN_01264258(DAT_0141fdf0,auStack_98,param_5 + 0x14,param_3);
    FUN_0126aa00(auStack_c4,auStack_98);
    __n = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2;
    memcpy(param_1,auStack_c4,__n);
    FUN_01264348(0x3ed82a99,param_2,auStack_c4,uVar5);
    FUN_01264258(DAT_0141fdf4,auStack_98,param_3,__src,param_4 & 0xffffffff);
    FUN_0126aa00(auStack_c4,auStack_98);
    memcpy((void *)((long)param_1 + __n),auStack_c4,__n);
    FUN_01264348(0x3ed82a99,param_2 + __n,auStack_c4,uVar5);
    FUN_01264258(DAT_0141fdf8,auStack_98,param_3,__src,param_4 & 0xffffffff);
    FUN_0126aa00(auStack_c4,auStack_98);
    uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3;
    memcpy((void *)((long)param_1 + uVar3),auStack_c4,__n);
    FUN_01264348(0x3ed82a99,param_2 + uVar3,auStack_c4,uVar1);
    FUN_01264258(DAT_0141fdfc,auStack_98,param_3,__src,param_4 & 0xffffffff);
    FUN_0126aa00(auStack_c4,auStack_98);
    lVar4 = ((long)(int)uVar1 + (long)(int)uVar1 * 2) * 4;
    memcpy((void *)((long)param_1 + lVar4),auStack_c4,__n);
    FUN_01264348(0x3ed82a99,param_2 + lVar4,auStack_c4,uVar1);
    FUN_01264258(DAT_0141fe00,auStack_98,param_3,__src,param_4 & 0xffffffff);
    FUN_0126aa00(auStack_c4,auStack_98);
    uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4;
    memcpy((void *)((long)param_1 + uVar3),auStack_c4,__n);
    FUN_01264348(0x3ed82a99,param_2 + uVar3,auStack_c4,uVar5);
    FUN_01264258(DAT_0141fe04,auStack_98,param_3,__src,param_4 & 0xffffffff);
    FUN_0126aa00(auStack_c4,auStack_98);
    lVar4 = (__n + (long)(int)uVar1) * 4;
    memcpy((void *)((long)param_1 + lVar4),auStack_c4,__n);
    FUN_01264348(0x3ed82a99,param_2 + lVar4,auStack_c4,uVar5);
  }
  else if (0 < param_5[2]) {
    lVar6 = 0;
    lVar4 = 0;
    uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2;
    do {
      FUN_01264258((&DAT_0141fe08)[lVar4],auStack_98,param_5 + 0x14,param_3,param_4);
      FUN_0126aa00(auStack_c4,auStack_98);
      memcpy((void *)((long)param_1 + lVar6),auStack_c4,uVar3);
      FUN_01264348(0x3ed82a99,param_2 + lVar6,auStack_c4,uVar5);
      lVar4 = lVar4 + 1;
      lVar6 = lVar6 + uVar3;
    } while (lVar4 < param_5[2]);
  }
  if (*param_5 != 0x1e) {
    __src = param_3;
  }
  memcpy(param_5 + 0x14,__src,(long)iVar2 << 2);
  return;
}

