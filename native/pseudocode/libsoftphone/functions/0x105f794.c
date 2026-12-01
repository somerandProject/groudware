// rea decompile_all
// name: FUN_0105f794
// address: 0x105f794
// body: available
// range: 0x105f794-0x105ff0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0105f794(long param_1,undefined4 param_2,uint *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  long local_70;
  int local_68;
  ulong local_50;
  undefined4 local_48;
  undefined4 local_28;
  uint uStack_24;
  
  local_70 = param_1;
  switch(param_2) {
  case 1:
    local_68 = *(int *)(param_1 + 8) << 2;
    uVar3 = FUN_01066b18(&local_70,param_3);
    return uVar3;
  case 2:
    local_68 = *(int *)(param_1 + 8) << 2;
    uVar3 = FUN_01066c54(&local_70,param_3);
    return uVar3;
  case 3:
    local_68 = *(int *)(param_1 + 8) << 2;
    uVar3 = FUN_01066d88(&local_70,param_3);
    return uVar3;
  case 4:
    local_68 = *(int *)(param_1 + 8) << 2;
    FUN_0121e3a4(param_1,param_3[4] + *(int *)(param_1 + 8));
    if (param_3[4] != 0) {
      uVar3 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
      uStack_24 = uVar3 >> 0x10 | uVar3 << 0x10;
      local_48 = 4;
      local_28 = 1;
      local_50 = (ulong)&local_28 | 4;
      FUN_01061bdc(&local_70,&local_50);
      uVar3 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar3;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar3 != 0) {
        bVar2 = *pbVar1;
        uVar3 = (uint)bVar2;
        *param_3 = uVar3;
        if ((char)bVar2 < '\0') {
          uVar3 = *(uint *)(&DAT_00303254 + (long)(int)(uVar3 - 0x80) * 4);
          *param_3 = uVar3;
        }
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        uStack_24 = uVar3 >> 0x10 | uVar3 << 0x10;
        local_48 = 4;
        local_28 = 1;
        local_50 = (ulong)&local_28 | 4;
        FUN_01061bdc(&local_70,&local_50);
        uVar3 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar3;
        *(byte **)(param_3 + 2) = pbVar1;
      }
    }
    break;
  case 5:
    local_68 = *(int *)(param_1 + 8) << 2;
    FUN_0121e3a4(param_1,param_3[4] + *(int *)(param_1 + 8));
    if (param_3[4] != 0) {
      uStack_24 = *param_3;
      local_28 = 1;
      local_48 = 4;
      local_50 = (ulong)&local_28 | 4;
      FUN_01061d9c(&local_70,&local_50);
      uVar3 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar3;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar3 != 0) {
        bVar2 = *pbVar1;
        uStack_24 = (uint)bVar2;
        *param_3 = uStack_24;
        if ((char)bVar2 < '\0') {
          uStack_24 = *(uint *)(&DAT_00303254 + (long)(int)(uStack_24 - 0x80) * 4);
          *param_3 = uStack_24;
        }
        local_28 = 1;
        local_48 = 4;
        local_50 = (ulong)&local_28 | 4;
        FUN_01061d9c(&local_70,&local_50);
        uVar3 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar3;
        *(byte **)(param_3 + 2) = pbVar1;
      }
    }
    break;
  case 6:
    local_68 = *(int *)(param_1 + 8) << 2;
    FUN_0121e3a4(param_1,*(int *)(param_1 + 8) + (int)((long)(int)param_3[4] + 3U >> 2));
    if (param_3[4] != 0) {
      uVar3 = FUN_01061f5c(&local_70,*param_3);
      uVar3 = ~uVar3 & 1;
      uVar4 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar4;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar4 != 0) {
        bVar2 = *pbVar1;
        *param_3 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          *param_3 = *(uint *)(&DAT_00303254 + (long)(int)(bVar2 - 0x80) * 4);
        }
        uVar4 = FUN_01061f5c(&local_70);
        uVar3 = uVar3 + (~uVar4 & 1);
        uVar4 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar4;
        *(byte **)(param_3 + 2) = pbVar1;
      }
      return uVar3;
    }
    break;
  case 7:
    local_68 = *(int *)(param_1 + 8) << 2;
    FUN_0121e3a4(param_1,*(int *)(param_1 + 8) + (int)((long)(int)param_3[4] + 3U >> 2));
    if (param_3[4] != 0) {
      uVar3 = FUN_01062078(&local_70,*param_3);
      uVar3 = ~uVar3 & 1;
      uVar4 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar4;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar4 != 0) {
        bVar2 = *pbVar1;
        *param_3 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          *param_3 = *(uint *)(&DAT_00303254 + (long)(int)(bVar2 - 0x80) * 4);
        }
        uVar4 = FUN_01062078(&local_70);
        uVar3 = uVar3 + (~uVar4 & 1);
        uVar4 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar4;
        *(byte **)(param_3 + 2) = pbVar1;
      }
      return uVar3;
    }
    break;
  case 8:
    local_68 = *(int *)(param_1 + 8) << 2;
    FUN_0121e3a4(param_1,*(int *)(param_1 + 8) + (int)((long)(int)param_3[4] + 3U >> 2));
    if (param_3[4] != 0) {
      uVar3 = FUN_01062194(&local_70,*param_3);
      uVar3 = ~uVar3 & 1;
      uVar4 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar4;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar4 != 0) {
        bVar2 = *pbVar1;
        *param_3 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          *param_3 = *(uint *)(&DAT_00303254 + (long)(int)(bVar2 - 0x80) * 4);
        }
        uVar4 = FUN_01062194(&local_70);
        uVar3 = uVar3 + (~uVar4 & 1);
        uVar4 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar4;
        *(byte **)(param_3 + 2) = pbVar1;
      }
      return uVar3;
    }
    break;
  case 9:
    local_68 = *(int *)(param_1 + 8) << 2;
    FUN_0121e3a4(param_1,*(int *)(param_1 + 8) + (int)((long)(int)param_3[4] + 3U >> 2));
    if (param_3[4] != 0) {
      uVar3 = FUN_010622b0(&local_70,*param_3);
      uVar3 = ~uVar3 & 1;
      uVar4 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar4;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar4 != 0) {
        bVar2 = *pbVar1;
        *param_3 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          *param_3 = *(uint *)(&DAT_00303254 + (long)(int)(bVar2 - 0x80) * 4);
        }
        uVar4 = FUN_010622b0(&local_70);
        uVar3 = uVar3 + (~uVar4 & 1);
        uVar4 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar4;
        *(byte **)(param_3 + 2) = pbVar1;
      }
      return uVar3;
    }
    break;
  case 10:
    local_68 = *(int *)(param_1 + 8) << 2;
    FUN_0121e3a4(param_1,*(int *)(param_1 + 8) + (int)((long)(int)param_3[4] + 3U >> 2));
    if (param_3[4] != 0) {
      uVar3 = FUN_010623cc(&local_70,*param_3);
      uVar3 = ~uVar3 & 1;
      uVar4 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar4;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar4 != 0) {
        bVar2 = *pbVar1;
        *param_3 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          *param_3 = *(uint *)(&DAT_00303254 + (long)(int)(bVar2 - 0x80) * 4);
        }
        uVar4 = FUN_010623cc(&local_70);
        uVar3 = uVar3 + (~uVar4 & 1);
        uVar4 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar4;
        *(byte **)(param_3 + 2) = pbVar1;
      }
      return uVar3;
    }
    break;
  case 0xb:
    local_68 = *(int *)(param_1 + 8) << 2;
    FUN_0121e3a4(param_1,*(int *)(param_1 + 8) + (int)((long)(int)param_3[4] + 3U >> 2));
    if (param_3[4] != 0) {
      uVar3 = FUN_010624e8(&local_70,*param_3);
      uVar3 = ~uVar3 & 1;
      uVar4 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar4;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar4 != 0) {
        bVar2 = *pbVar1;
        *param_3 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          *param_3 = *(uint *)(&DAT_00303254 + (long)(int)(bVar2 - 0x80) * 4);
        }
        uVar4 = FUN_010624e8(&local_70);
        uVar3 = uVar3 + (~uVar4 & 1);
        uVar4 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar4;
        *(byte **)(param_3 + 2) = pbVar1;
      }
      return uVar3;
    }
    break;
  case 0xc:
    local_68 = *(int *)(param_1 + 8) << 2;
    FUN_0121e3a4(param_1,*(int *)(param_1 + 8) + (int)((long)(int)param_3[4] + 3U >> 2));
    if (param_3[4] != 0) {
      uVar3 = FUN_01062604(&local_70,*param_3);
      uVar3 = ~uVar3 & 1;
      uVar4 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar4;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar4 != 0) {
        bVar2 = *pbVar1;
        *param_3 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          *param_3 = *(uint *)(&DAT_00303254 + (long)(int)(bVar2 - 0x80) * 4);
        }
        uVar4 = FUN_01062604(&local_70);
        uVar3 = uVar3 + (~uVar4 & 1);
        uVar4 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar4;
        *(byte **)(param_3 + 2) = pbVar1;
      }
      return uVar3;
    }
    break;
  default:
    return 0x7fffffff;
  }
  return 0;
}

