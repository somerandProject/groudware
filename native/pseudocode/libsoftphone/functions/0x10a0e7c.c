// rea decompile_all
// name: FUN_010a0e7c
// address: 0x10a0e7c
// body: available
// range: 0x10a0e7c-0x10a11c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010a0e7c(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined *local_178;
  undefined4 local_170;
  undefined1 *local_168;
  undefined4 local_160;
  long local_158;
  int local_150;
  char *local_148;
  undefined4 local_140;
  long *local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined1 *local_120;
  undefined4 local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined *local_a8;
  undefined4 local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined8 local_78;
  int local_70;
  
  if (*(int *)(param_1 + 1) != 0) {
    local_78 = *param_1;
    local_70 = *(int *)(param_1 + 1);
    uVar2 = FUN_0121d03c(param_2,&local_78);
    local_88 = &DAT_00273027;
    local_80 = 2;
    FUN_0121d03c(uVar2,&local_88);
  }
  if (*(int *)(param_1 + 3) != 0) {
    uVar7 = 0;
    do {
      if (uVar7 != 0) {
        local_98 = &DAT_00273027;
        local_90 = 2;
        FUN_0121d03c(param_2,&local_98);
      }
      local_a0 = 2;
      local_a8 = &DAT_002c1a3d;
      uVar2 = FUN_0121d03c(param_2,&local_a8);
      uStack_b8 = param_3[1];
      local_c0 = *param_3;
      uVar2 = FUN_0121d03c(uVar2,&local_c0);
      local_d0 = &DAT_00273027;
      local_c8 = 2;
      FUN_0121d03c(uVar2,&local_d0);
      plVar5 = *(long **)(param_1[2] + uVar7 * 8);
      if ((int)plVar5[1] != 0) {
        uVar6 = 0;
        do {
          puVar3 = (undefined4 *)**(undefined8 **)(*plVar5 + uVar6 * 8);
          local_e0 = &DAT_002bc31a;
          if (puVar3 != (undefined4 *)0x0) {
            local_e0 = puVar3;
          }
          local_d8 = puVar3[-1];
          uVar2 = FUN_0121d03c(param_2,&local_e0);
          local_f0 = &DAT_002a204e;
          local_e8 = 2;
          uVar2 = FUN_0121d03c(uVar2,&local_f0);
          puVar3 = *(undefined4 **)(*(long *)(*plVar5 + uVar6 * 8) + 8);
          local_100 = &DAT_002bc31a;
          if (puVar3 != (undefined4 *)0x0) {
            local_100 = puVar3;
          }
          local_f8 = puVar3[-1];
          uVar2 = FUN_0121d03c(uVar2,&local_100);
          local_110 = &DAT_00273027;
          local_108 = 2;
          FUN_0121d03c(uVar2,&local_110);
          uVar6 = uVar6 + 1;
        } while (uVar6 != *(uint *)(plVar5 + 1));
      }
      local_120 = &DAT_00273027;
      local_118 = 2;
      FUN_0121d03c(param_2,&local_120);
      lVar4 = *(long *)(param_1[2] + uVar7 * 8);
      if (*(long **)(lVar4 + 0x20) == (long *)0x0) {
        local_130 = *(undefined8 *)(lVar4 + 0x10);
        local_128 = *(undefined4 *)(lVar4 + 0x18);
        FUN_0121d03c(param_2,&local_130);
      }
      else {
        (**(code **)(**(long **)(lVar4 + 0x20) + 0x10))(&local_138);
                    /* try { // try from 010a1068 to 010a106b has its CatchHandler @ 010a11cc */
        lVar4 = (**(code **)(*local_138 + 0x20))();
        local_148 = "MIME multipart body is too large";
        local_140 = 0x20;
                    /* try { // try from 010a1094 to 010a10ab has its CatchHandler @ 010a11c8 */
        FUN_0107f7f8((long)(ulong)(0x7fffffff - (int)param_2[1]) <= lVar4,&local_148,
                     "/builds/master/acrobits/ali/src/ali_mime_multipart.cpp",0x1dc00000036);
                    /* try { // try from 010a10b8 to 010a10d3 has its CatchHandler @ 010a11d0 */
        iVar1 = (**(code **)(*local_138 + 0x20))();
        FUN_0121cf68(param_2,(int)param_2[1] + iVar1,0);
        local_158 = *param_2 + ((long)(int)param_2[1] - (long)iVar1);
                    /* try { // try from 010a10f8 to 010a10ff has its CatchHandler @ 010a11c4 */
        local_150 = iVar1;
        (**(code **)(*local_138 + 0x18))(local_138,&local_158);
        if (local_138 != (long *)0x0) {
          (**(code **)(*local_138 + 8))();
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != *(uint *)(param_1 + 3));
  }
  local_168 = &DAT_00273027;
  local_160 = 2;
  uVar2 = FUN_0121d03c(param_2,&local_168);
  local_170 = 2;
  local_178 = &DAT_002c1a3d;
  uVar2 = FUN_0121d03c(uVar2,&local_178);
  uStack_188 = param_3[1];
  local_190 = *param_3;
  uVar2 = FUN_0121d03c(uVar2,&local_190);
  local_1a0 = &DAT_002c1a3d;
  local_198 = 2;
  FUN_0121d03c(uVar2,&local_1a0);
  if (*(int *)(param_1 + 5) != 0) {
    local_1b0 = &DAT_00273027;
    local_1a8 = 2;
    uVar2 = FUN_0121d03c(param_2,&local_1b0);
    local_1c0 = param_1[4];
    local_1b8 = *(undefined4 *)(param_1 + 5);
    FUN_0121d03c(uVar2,&local_1c0);
  }
  return param_2;
}

