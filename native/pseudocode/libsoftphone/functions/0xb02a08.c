// rea decompile_all
// name: FUN_00b02a08
// address: 0xb02a08
// body: available
// range: 0xb02a08-0xb02bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00b02a08(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5,uint param_6)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 *local_e0;
  undefined4 local_d8;
  undefined8 **local_d0;
  undefined4 local_c8;
  undefined8 *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  if (*(uint *)(param_4 + 1) < 0x11 && (1 << (ulong)(*(uint *)(param_4 + 1) & 0x1f) & 0x1f110U) != 0
     ) {
    local_70 = 0;
    uStack_68 = 0;
    if (*(int *)(param_2 + 1) == 0xc) {
      local_80 = &local_70;
      local_60 = *param_2;
      local_78 = 0x10;
      uStack_58 = CONCAT44(uStack_58._4_4_,0xc);
      uVar2 = FUN_0070e68c(&local_80,&local_60);
      FUN_0104a664(uVar2,0xc,1,4);
    }
    else {
      uVar2 = FUN_0104e558(param_1 + 0xf8);
      uStack_88 = param_2[1];
      local_90 = *param_2;
      FUN_0104e3b8(uVar2,&local_90);
      FUN_0104e5c0(&local_60);
      uStack_68 = uStack_58;
      local_70 = local_60;
    }
    local_80 = (undefined8 *)((ulong)&local_60 | 0xc);
    uStack_58 = uStack_68;
    local_60 = local_70;
    local_78 = 4;
    FUN_0104a9f4(&local_80);
    if (param_6 != 0) {
      uVar3 = (ulong)param_6;
      do {
        uStack_98 = param_5[1];
        local_a0 = *param_5;
        FUN_0104e3b8(param_1 + 0xf8,&local_a0);
        uVar3 = uVar3 - 1;
        param_5 = param_5 + 2;
      } while (uVar3 != 0);
    }
    uVar2 = FUN_0104e558(param_1 + 0xf8);
    uStack_a8 = param_3[1];
    local_b0 = *param_3;
    FUN_0104e3b8(uVar2,&local_b0);
    FUN_0104e5c0(&local_80);
    local_c0 = &local_70;
    local_b8 = 0x10;
    local_c8 = 0x10;
    local_d0 = &local_80;
    FUN_00b02bd8(param_1,&local_c0,&local_d0);
    if ((*(int *)(param_4 + 1) == 0) ||
       (iVar1 = memcmp(&local_80,(void *)*param_4,(long)*(int *)(param_4 + 1)), iVar1 == 0)) {
      local_e0 = &local_60;
      uStack_e8 = param_3[1];
      local_f0 = *param_3;
      local_d8 = 0x10;
      FUN_00b02bd8(param_1,&local_e0,&local_f0);
      return 1;
    }
  }
  return 0;
}

