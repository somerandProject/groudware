// rea decompile_all
// name: FUN_011d31c4
// address: 0x11d31c4
// body: available
// range: 0x11d31c4-0x11d34cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011d31c4(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  int local_d4;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined1 auStack_b0 [8];
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98 [2];
  undefined4 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  long lStack_68;
  int local_60 [2];
  int local_58 [2];
  long local_50;
  undefined8 uStack_48;
  
  local_b8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
                    /* try { // try from 011d31f8 to 011d31ff has its CatchHandler @ 011d34e8 */
  FUN_0107ccd8(auStack_b0);
  local_a8 = 0;
  local_a0 = 0;
  local_50 = 0;
  uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
                    /* try { // try from 011d3218 to 011d3223 has its CatchHandler @ 011d34d0 */
  FUN_0107cea8(auStack_b0,&local_50);
  local_98[0] = 0;
  local_90 = 0;
  local_80 = 0;
  local_78 = 0;
  uStack_48 = param_3[1];
  local_50 = *param_3;
  local_88 = 0;
  local_d4 = 0;
                    /* try { // try from 011d324c to 011d343f has its CatchHandler @ 011d34fc */
  uVar5 = FUN_0104b8f4(&local_d4,2,&local_50,param_3);
  if ((uVar5 & 1) != 0) {
    local_60[0] = 0;
    lStack_68 = param_3[1];
    local_70 = *param_3;
    uStack_48 = param_3[1];
    local_50 = *param_3;
    bVar4 = FUN_0104aa74(local_58,&local_50,&local_70);
    if ((bVar4 & local_58[0] == 0x20000010) == 1) {
      uStack_48 = lStack_68;
      local_50 = local_70;
      auVar11 = FUN_0104aca8(local_60,&local_50,&local_70);
      if ((auVar11._0_8_ & 1) != 0) {
        local_50 = local_70;
        uStack_48 = CONCAT44(uStack_48._4_4_,local_60[0]);
        uVar5 = FUN_011d2d68(&local_d0,auVar11._8_8_,&local_50);
        if ((uVar5 & 1) != 0) {
          *(int *)(param_3 + 1) = (int)lStack_68 - local_60[0];
          *param_3 = local_70 + local_60[0];
          uStack_48 = param_3[1];
          local_50 = *param_3;
          uVar5 = FUN_0104c148(auStack_b0,4,&local_50,param_3);
          if ((uVar5 & 1) != 0) {
            lStack_68 = param_3[1];
            local_70 = *param_3;
            if ((int)lStack_68 == 0) {
LAB_011d33c8:
              if (local_d4 != 0) {
                uStack_48 = param_3[1];
                local_50 = *param_3;
                uVar5 = FUN_011d3820(0x80000001,&local_50,param_3,local_98);
                if ((uVar5 & 1) == 0) goto LAB_011d34a8;
              }
              uVar7 = *param_1;
              *param_1 = local_d0;
              uVar1 = *(undefined4 *)(param_1 + 2);
              *(undefined4 *)(param_1 + 2) = local_c0;
              uVar9 = param_1[1];
              uVar6 = param_1[3];
              param_1[1] = local_c8;
              param_1[3] = local_b8;
              local_d0 = uVar7;
              local_c8 = uVar9;
              local_c0 = uVar1;
              local_b8 = uVar6;
              FUN_0107d284(param_1 + 4,auStack_b0);
              uVar6 = 1;
              uVar1 = *(undefined4 *)(param_1 + 5);
              *(undefined4 *)(param_1 + 5) = local_a8;
              uVar8 = param_1[6];
              param_1[6] = local_a0;
              uVar2 = *(undefined4 *)(param_1 + 7);
              *(undefined4 *)(param_1 + 7) = local_98[0];
              uVar3 = *(undefined4 *)(param_1 + 8);
              *(undefined4 *)(param_1 + 8) = local_90;
              uVar10 = param_1[0xb];
              uVar7 = param_1[9];
              uVar9 = param_1[10];
              param_1[0xb] = local_78;
              param_1[9] = local_88;
              param_1[10] = local_80;
              local_a8 = uVar1;
              local_a0 = uVar8;
              local_98[0] = uVar2;
              local_90 = uVar3;
              local_88 = uVar7;
              local_80 = uVar9;
              local_78 = uVar10;
              goto LAB_011d34ac;
            }
            uStack_48 = param_3[1];
            local_50 = *param_3;
            local_60[0] = 0;
            uVar5 = FUN_0104aa74(local_58,&local_50,&local_70);
            if ((uVar5 & 1) != 0) {
              if (local_58[0] != -0x60000000) goto LAB_011d33c8;
              uStack_48 = lStack_68;
              local_50 = local_70;
              auVar11 = FUN_0104aca8(local_60,&local_50,&local_70);
              if ((auVar11._0_8_ & 1) != 0) {
                local_50 = local_70;
                uStack_48 = CONCAT44(uStack_48._4_4_,local_60[0]);
                uVar5 = FUN_011d2ef0(&local_80,auVar11._8_8_,&local_50);
                if ((uVar5 & 1) != 0) {
                  *(int *)(param_3 + 1) = (int)lStack_68 - local_60[0];
                  *param_3 = local_70 + local_60[0];
                  goto LAB_011d33c8;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_011d34a8:
  uVar6 = 0;
LAB_011d34ac:
  FUN_01095c1c(&local_d0);
  return uVar6;
}

