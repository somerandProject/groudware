// rea decompile_all
// name: FUN_00d0e58c
// address: 0xd0e58c
// body: available
// range: 0xd0e58c-0xd0e7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d0e58c(undefined4 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined4 uVar4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (*(int *)(param_2 + 1) == 8) {
    plVar3 = (long *)*param_2;
    if (*plVar3 == 0x2020206f6c6c6548) {
      uVar4 = 0;
    }
    else if (*plVar3 == 0x4b43416f6c6c6548) {
      uVar4 = 1;
    }
    else if (*plVar3 == 0x202074696d6d6f43) {
      uVar4 = 2;
    }
    else if (*plVar3 == 0x2031747261504844) {
      uVar4 = 3;
    }
    else if (*plVar3 == 0x2032747261504844) {
      uVar4 = 4;
    }
    else {
      uStack_38 = param_2[1];
      local_40 = *param_2;
      uVar4 = 5;
      uVar1 = FUN_00d21580(&local_40,5);
      if ((uVar1 & 1) == 0) {
        uStack_48 = param_2[1];
        local_50 = *param_2;
        uVar4 = 6;
        uVar1 = FUN_00d21580(&local_50,6);
        if ((uVar1 & 1) == 0) {
          uStack_58 = param_2[1];
          local_60 = *param_2;
          uVar4 = 7;
          uVar1 = FUN_00d21580(&local_60,7);
          if ((uVar1 & 1) == 0) {
            uStack_68 = param_2[1];
            local_70 = *param_2;
            uVar4 = 10;
            uVar1 = FUN_00d21580(&local_70,10);
            if ((uVar1 & 1) == 0) {
              uStack_78 = param_2[1];
              local_80 = *param_2;
              uVar4 = 0xb;
              uVar1 = FUN_00d21580(&local_80,0xb);
              if ((uVar1 & 1) == 0) {
                uStack_88 = param_2[1];
                local_90 = *param_2;
                uVar4 = 0xe;
                uVar1 = FUN_00d21580(&local_90,0xe);
                if ((uVar1 & 1) == 0) {
                  uStack_98 = param_2[1];
                  local_a0 = *param_2;
                  uVar4 = 0xf;
                  uVar1 = FUN_00d21580(&local_a0,0xf);
                  if ((uVar1 & 1) == 0) {
                    uStack_a8 = param_2[1];
                    local_b0 = *param_2;
                    uVar4 = 8;
                    uVar1 = FUN_00d21580(&local_b0,8);
                    if ((uVar1 & 1) == 0) {
                      uStack_b8 = param_2[1];
                      local_c0 = *param_2;
                      uVar4 = 9;
                      uVar1 = FUN_00d21580(&local_c0,9);
                      if ((uVar1 & 1) == 0) {
                        uStack_c8 = param_2[1];
                        local_d0 = *param_2;
                        uVar4 = 0xc;
                        uVar1 = FUN_00d21580(&local_d0,0xc);
                        if ((uVar1 & 1) == 0) {
                          uStack_d8 = param_2[1];
                          local_e0 = *param_2;
                          uVar4 = 0xd;
                          uVar1 = FUN_00d21580(&local_e0,0xd);
                          if ((uVar1 & 1) == 0) goto LAB_00d0e778;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar2 = 1;
    *param_1 = uVar4;
  }
  else {
LAB_00d0e778:
    uVar2 = 0;
  }
  return uVar2;
}

