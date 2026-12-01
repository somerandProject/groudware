// rea decompile_all
// name: FUN_012683a8
// address: 0x12683a8
// body: available
// range: 0x12683a8-0x12686ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012683a8(void *param_1,long param_2,void *param_3,void *param_4,void *param_5,void *param_6
                 ,uint param_7,int *param_8)

{
  uint uVar1;
  void *__src;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auStack_b4 [44];
  undefined1 auStack_88 [40];
  
  uVar8 = (ulong)param_7;
  uVar4 = -(ulong)(param_7 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2;
  __src = (void *)((long)param_3 + uVar4);
  pvVar2 = (void *)((long)param_4 + uVar4);
  uVar1 = param_7 + 1;
  uVar4 = (ulong)uVar1;
  if (*param_8 == 0x1e) {
    FUN_01264258(DAT_0141fdf0,auStack_88,param_6,param_4,uVar8);
    FUN_0126aa00(auStack_b4,auStack_88);
    uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar4 << 2;
    memcpy(param_1,auStack_b4,uVar3);
    FUN_01264258(DAT_0141fdf0,auStack_88,param_5,param_3,uVar8);
    FUN_0126aa00(auStack_b4,auStack_88);
    FUN_01264348(0x3ed82a99,param_2,auStack_b4,uVar4);
    if (1 < param_8[2]) {
      lVar6 = 1;
      uVar7 = uVar3;
      do {
        FUN_01264258((&DAT_0141fdf0)[lVar6],auStack_88,param_4,pvVar2,uVar8);
        FUN_0126aa00(auStack_b4,auStack_88);
        memcpy((void *)((long)param_1 + uVar7),auStack_b4,uVar3);
        FUN_01264258((&DAT_0141fdf0)[lVar6],auStack_88,param_3,__src,uVar8);
        FUN_0126aa00(auStack_b4,auStack_88);
        FUN_01264348(0x3ed82a99,param_2 + uVar7,auStack_b4,uVar4);
        lVar6 = lVar6 + 1;
        uVar7 = uVar7 + uVar3;
      } while (lVar6 < param_8[2]);
    }
  }
  else if (0 < param_8[2]) {
    lVar5 = 0;
    lVar6 = 0;
    uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar4 << 2;
    do {
      FUN_01264258((&DAT_0141fe08)[lVar6],auStack_88,param_6,param_4,uVar8);
      FUN_0126aa00(auStack_b4,auStack_88);
      memcpy((void *)((long)param_1 + lVar5),auStack_b4,uVar3);
      FUN_01264258((&DAT_0141fe08)[lVar6],auStack_88,param_5,param_3,uVar8);
      FUN_0126aa00(auStack_b4,auStack_88);
      FUN_01264348(0x3ed82a99,param_2 + lVar5,auStack_b4,uVar4);
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + uVar3;
    } while (lVar6 < param_8[2]);
  }
  lVar6 = (long)(int)param_7;
  if (*param_8 == 0x1e) {
    memcpy(param_5,__src,lVar6 << 2);
    param_4 = pvVar2;
  }
  else {
    memcpy(param_5,param_3,lVar6 << 2);
  }
  memcpy(param_6,param_4,lVar6 << 2);
  return;
}

