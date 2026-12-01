// rea decompile_all
// name: FUN_010a3e10
// address: 0x10a3e10
// body: available
// range: 0x10a3e10-0x10a40ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010a3e10(uint *param_1,undefined8 *param_2,char param_3)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *local_70;
  int iStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  
  local_70 = (char *)*param_2;
  iStack_68 = *(int *)(param_2 + 1);
  uStack_58 = CONCAT44(uStack_64,iStack_68);
  local_48 = 0;
  local_60 = local_70;
  uVar3 = FUN_01051eb8(&local_48,0,0xffffffff,&local_60,&local_70);
  if ((uVar3 & 1) == 0) {
    uVar7 = 0;
LAB_010a3fb0:
    local_48._0_4_ = 0;
    uVar8 = 0;
    uVar6 = 0;
    bVar2 = false;
    bVar1 = false;
    uVar4 = 0;
  }
  else {
    uVar7 = (uint)local_48;
    if ((iStack_68 == 0) || (*local_70 != param_3)) goto LAB_010a3fb0;
    iStack_68 = iStack_68 + -1;
    local_70 = local_70 + 1;
    uStack_58 = CONCAT44(uStack_64,iStack_68);
    local_48 = 0;
    local_60 = local_70;
    uVar4 = FUN_01051eb8(&local_48,0,0xffffffff,&local_60,&local_70);
    if ((uVar4 & 1) == 0) goto LAB_010a3fb0;
    uVar6 = (uint)local_48;
    if (iStack_68 == 0) {
      bVar1 = false;
      uVar8 = 0;
      uVar4 = 0;
      local_48._0_4_ = 0;
    }
    else {
      if (*local_70 == param_3) {
        iStack_68 = iStack_68 + -1;
        local_70 = local_70 + 1;
        uStack_58 = CONCAT44(uStack_64,iStack_68);
        local_48 = 0;
        local_60 = local_70;
        uVar4 = FUN_01051eb8(&local_48,0,0xffffffff,&local_60,&local_70);
        if ((uVar4 & 1) != 0) {
          uVar8 = (uint)local_48;
          if ((iStack_68 == 0) || (*local_70 != param_3)) {
            local_48._0_4_ = 0;
            uVar4 = 0;
          }
          else {
            iStack_68 = iStack_68 + -1;
            local_70 = local_70 + 1;
            uStack_58 = CONCAT44(uStack_64,iStack_68);
            local_48 = 0;
            local_60 = local_70;
            uVar4 = FUN_01051eb8(&local_48,0,0xffffffff,&local_60,&local_70);
            if ((uVar4 & 1) == 0) {
              local_48._0_4_ = 0;
            }
          }
          bVar1 = true;
          goto LAB_010a3ff4;
        }
      }
      bVar1 = false;
      uVar8 = 0;
      local_48._0_4_ = 0;
      uVar4 = 0;
    }
LAB_010a3ff4:
    bVar2 = true;
  }
  if (iStack_68 == 0) {
    if ((uVar4 & 1) == 0) {
      if (bVar1) {
        if (0xff < uVar7) {
          return 0;
        }
        if (0xff < uVar6) {
          return 0;
        }
        if (uVar8 >> 0x10 != 0) {
          return 0;
        }
        uVar7 = uVar8 | uVar7 << 0x18 | uVar6 << 0x10;
      }
      else if (bVar2) {
        if (0xff < uVar7) {
          return 0;
        }
        if (uVar6 >> 0x18 != 0) {
          return 0;
        }
        uVar7 = uVar6 | uVar7 << 0x18;
      }
      else if ((uVar3 & 1) == 0) goto LAB_010a3fbc;
    }
    else {
      if (0xff < uVar7) {
        return 0;
      }
      if (0xff < uVar6) {
        return 0;
      }
      if (0xff < uVar8) {
        return 0;
      }
      if (0xff < (uint)local_48) {
        return 0;
      }
      uVar7 = uVar7 << 0x18 | uVar8 << 8 | uVar6 << 0x10 | (uint)local_48;
    }
    uVar5 = 1;
    *param_1 = uVar7;
  }
  else {
LAB_010a3fbc:
    uVar5 = 0;
  }
  return uVar5;
}

