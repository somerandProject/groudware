// rea decompile_all
// name: FUN_01014110
// address: 0x1014110
// body: available
// range: 0x1014110-0x10142a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01014110(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  long local_150;
  long lStack_148;
  long lStack_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long lStack_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long lStack_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long lStack_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  undefined1 *local_90;
  long *plStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_78;
  long local_68;
  long *local_60;
  long *plStack_58;
  undefined8 local_50;
  undefined4 local_48;
  char local_44;
  undefined8 local_28;
  
  local_28 = 0;
  if (*(int *)((long)param_1 + 0x4c) == 0) {
    puStack_80 = &local_180;
    plStack_88 = &local_150;
    lVar3 = *param_1;
    local_60 = &local_150;
    local_48 = *(undefined4 *)(lVar3 + 0x68);
    local_50 = 0x4600000000;
    local_44 = '\0';
    uStack_78 = 0xffffff80ffffffd0;
    local_180 = param_3;
    local_178 = param_4;
    uStack_170 = param_5;
    local_168 = param_6;
    uStack_160 = param_7;
    local_158 = param_8;
    local_90 = (undefined1 *)register0x00000008;
    local_68 = lVar3;
    plStack_58 = local_60;
    FUN_00fb0584(&local_68,1,param_2,&local_90);
    lVar2 = FUN_00fb28bc(&local_68);
    if (local_44 == '\x01') {
      *(undefined1 *)(lVar3 + 0x51) = 1;
    }
    if (lVar2 != 0) {
      plVar1 = param_1 + 0x3d;
      lStack_e8 = param_1[0x4a];
      local_f0 = param_1[0x49];
      lStack_d8 = param_1[0x4c];
      lStack_e0 = param_1[0x4b];
      *(char *)((long)param_1 + 0x1e) = *(char *)((long)param_1 + 0x1e) + '\x01';
      lStack_c8 = param_1[0x4e];
      local_d0 = param_1[0x4d];
      lStack_b8 = param_1[0x50];
      lStack_c0 = param_1[0x4f];
      lStack_128 = param_1[0x42];
      local_130 = param_1[0x41];
      lStack_118 = param_1[0x44];
      lStack_120 = param_1[0x43];
      lStack_108 = param_1[0x46];
      local_110 = param_1[0x45];
      lStack_f8 = param_1[0x48];
      lStack_100 = param_1[0x47];
      lStack_148 = param_1[0x3e];
      local_150 = *plVar1;
      lStack_138 = param_1[0x40];
      lStack_140 = param_1[0x3f];
      param_1[0x4e] = 0;
      param_1[0x4d] = 0;
      param_1[0x50] = 0;
      param_1[0x4f] = 0;
      param_1[0x4a] = 0;
      param_1[0x49] = 0;
      param_1[0x4c] = 0;
      param_1[0x4b] = 0;
      param_1[0x46] = 0;
      param_1[0x45] = 0;
      param_1[0x48] = 0;
      param_1[0x47] = 0;
      param_1[0x42] = 0;
      param_1[0x41] = 0;
      param_1[0x44] = 0;
      param_1[0x43] = 0;
      param_1[0x3e] = 0;
      *plVar1 = 0;
      param_1[0x40] = 0;
      param_1[0x3f] = 0;
      FUN_00fc06b4(param_1,lVar2,&local_28);
      FUN_00faf0e0(lVar3,local_28);
      FUN_00faf0e0(lVar3,lVar2);
      param_1[0x4a] = lStack_e8;
      param_1[0x49] = local_f0;
      param_1[0x4c] = lStack_d8;
      param_1[0x4b] = lStack_e0;
      param_1[0x4e] = lStack_c8;
      param_1[0x4d] = local_d0;
      param_1[0x50] = lStack_b8;
      param_1[0x4f] = lStack_c0;
      param_1[0x42] = lStack_128;
      param_1[0x41] = local_130;
      param_1[0x44] = lStack_118;
      param_1[0x43] = lStack_120;
      param_1[0x46] = lStack_108;
      param_1[0x45] = local_110;
      param_1[0x48] = lStack_f8;
      param_1[0x47] = lStack_100;
      *(char *)((long)param_1 + 0x1e) = *(char *)((long)param_1 + 0x1e) + -1;
      param_1[0x3e] = lStack_148;
      *plVar1 = local_150;
      param_1[0x40] = lStack_138;
      param_1[0x3f] = lStack_140;
    }
  }
  return;
}

