// rea decompile_all
// name: FUN_00d16188
// address: 0xd16188
// body: available
// range: 0xd16188-0xd164a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d16188(undefined8 *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  long lVar4;
  long local_120;
  undefined4 local_118;
  long local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80 [2];
  undefined8 *local_70;
  undefined4 local_68;
  long local_60;
  int local_58;
  
  iVar1 = (int)param_2[1];
  if (iVar1 - 100U < 0x11 && (1 << (ulong)(iVar1 - 100U & 0x1f) & 0x10101U) != 0) {
    lVar4 = *param_2;
    local_70 = &local_100;
    local_60 = lVar4 + 0xc;
    local_58 = iVar1 + -0xc;
    local_80[0] = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    local_c8 = 0;
    uStack_d0 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    local_68 = 0x20;
    FUN_0070e68c(&local_70,&local_60);
    local_60 = lVar4 + 0x2c;
    local_68 = 0xc;
    local_58 = 0xc;
    local_70 = &local_e0;
    FUN_0070e68c(&local_70,&local_60);
    if (*(int *)(lVar4 + 0x38) == 0x36353253) {
      uVar3 = 1;
    }
    else if (*(int *)(lVar4 + 0x38) == 0x34383353) {
      uVar3 = 2;
    }
    else if (*(int *)(lVar4 + 0x38) == 0x3635324e) {
      uVar3 = 3;
    }
    else {
      if (*(int *)(lVar4 + 0x38) != 0x3438334e) {
        return 0;
      }
      uVar3 = 4;
    }
    local_110 = lVar4 + 0x3c;
    uStack_d8 = CONCAT44(uVar3,(undefined4)uStack_d8);
    local_108 = 4;
                    /* try { // try from 00d162c8 to 00d1635b has its CatchHandler @ 00d164a4 */
    uVar2 = FUN_00d13394(&uStack_d0,&local_110);
    if ((uVar2 & 1) != 0) {
      if (*(int *)(lVar4 + 0x40) == 0x32335348) {
        uVar3 = 1;
      }
      else if (*(int *)(lVar4 + 0x40) == 0x30385348) {
        uVar3 = 2;
      }
      else if (*(int *)(lVar4 + 0x40) == 0x32334b53) {
        uVar3 = 3;
      }
      else {
        if (*(int *)(lVar4 + 0x40) != 0x34364b53) {
          return 0;
        }
        uVar3 = 4;
      }
      local_120 = lVar4 + 0x44;
      uStack_d0 = CONCAT44(uVar3,(undefined4)uStack_d0);
      local_118 = 4;
      uVar2 = FUN_00d13474(&local_c8,&local_120);
      if ((uVar2 & 1) != 0) {
        if (*(int *)(lVar4 + 0x48) == 0x20323342) {
          uVar3 = 1;
        }
        else {
          if (*(int *)(lVar4 + 0x48) != 0x36353242) {
            return 0;
          }
          uVar3 = 2;
        }
        local_58 = iVar1 + -0x4c;
        local_60 = lVar4 + 0x4c;
        local_c8 = CONCAT44(uVar3,(int)local_c8);
        if ((int)local_c8 == 6) {
          if ((int)param_2[1] != 0x6c) {
            return 0;
          }
          local_70 = &uStack_90;
          local_68 = 0x10;
          FUN_0070e68c(&local_70,&local_60);
          local_70 = local_80;
          local_60 = lVar4 + 0x5c;
          local_58 = iVar1 + -0x5c;
          local_68 = 8;
        }
        else if ((int)local_c8 == 7) {
          if ((int)param_2[1] != 100) {
            return 0;
          }
          local_68 = 0x10;
          local_70 = &local_a0;
        }
        else {
          if ((int)param_2[1] != 0x74) {
            return 0;
          }
          local_68 = 0x20;
          local_70 = &local_c0;
        }
        FUN_0070e68c(&local_70,&local_60);
        param_1[0xd] = uStack_98;
        param_1[0xc] = local_a0;
        param_1[0xf] = uStack_88;
        param_1[0xe] = uStack_90;
        param_1[5] = uStack_d8;
        param_1[4] = local_e0;
        param_1[7] = local_c8;
        param_1[6] = uStack_d0;
        param_1[9] = uStack_b8;
        param_1[8] = local_c0;
        param_1[0xb] = uStack_a8;
        param_1[10] = uStack_b0;
        param_1[0x10] = local_80[0];
        param_1[1] = uStack_f8;
        *param_1 = local_100;
        param_1[3] = uStack_e8;
        param_1[2] = uStack_f0;
        return 1;
      }
    }
  }
  return 0;
}

