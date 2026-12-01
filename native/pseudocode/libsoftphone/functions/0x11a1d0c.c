// rea decompile_all
// name: FUN_011a1d0c
// address: 0x11a1d0c
// body: available
// range: 0x11a1d0c-0x11a1eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011a1d0c(int *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long local_180;
  undefined8 uStack_178;
  long local_170;
  int iStack_168;
  undefined4 uStack_164;
  int local_160;
  undefined2 local_15c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulong local_60;
  undefined4 local_58;
  long local_50;
  int iStack_48;
  undefined4 uStack_44;
  
  local_170 = *param_2;
  iStack_168 = (int)param_2[1];
  local_160 = *param_1;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_44 = uStack_164;
  local_15c = 0;
  local_118 = 0;
                    /* try { // try from 011a1d7c to 011a1e83 has its CatchHandler @ 011a1eb4 */
  local_50 = local_170;
  iStack_48 = iStack_168;
  uVar3 = FUN_01199c80((ulong)&local_160 | 4,local_160,&local_50,&local_170);
  lVar2 = local_170;
  if ((uVar3 & 1) != 0) {
    iVar1 = iStack_168 + -0x20;
    if (0x1f < iStack_168) {
      local_60 = (ulong)&local_160 | 6;
      local_58 = 0x20;
      local_50 = local_170;
      _iStack_48 = CONCAT44(uStack_44,iStack_168);
      FUN_0070e68c(&local_60,&local_50);
      local_170 = lVar2 + 0x20;
      iStack_168 = iVar1;
      local_50 = local_170;
      iStack_48 = iVar1;
      uVar3 = FUN_011a309c(&local_138,&local_50,&local_170);
      if ((uVar3 & 1) != 0) {
        if (local_160 == 1) {
          iStack_48 = iStack_168;
          local_50 = local_170;
          uVar3 = FUN_011a0d38(&local_110,&local_50,&local_170);
          if ((uVar3 & 1) == 0) goto LAB_011a1e8c;
        }
        iStack_48 = iStack_168;
        local_50 = local_170;
        uVar3 = FUN_011a31b8(&uStack_100,&local_50,&local_170);
        if ((uVar3 & 1) != 0) {
          iStack_48 = iStack_168;
          local_50 = local_170;
          uVar3 = FUN_011a343c(&local_f0,&local_50,&local_170);
          if ((uVar3 & 1) != 0) {
            uStack_178 = CONCAT44(uStack_164,iStack_168);
            local_180 = local_170;
            uVar3 = FUN_0119d890(&uStack_e0,&local_180);
            if ((uVar3 & 1) != 0) {
              FUN_011a1ec8(param_1,&local_160);
              uVar4 = 1;
              goto LAB_011a1e90;
            }
          }
        }
      }
    }
  }
LAB_011a1e8c:
  uVar4 = 0;
LAB_011a1e90:
  FUN_0118b990(&local_160);
  return uVar4;
}

