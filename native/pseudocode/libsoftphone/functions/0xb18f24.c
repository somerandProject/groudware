// rea decompile_all
// name: FUN_00b18f24
// address: 0xb18f24
// body: available
// range: 0xb18f24-0xb19263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b18f24(undefined8 param_1,undefined8 *param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char **ppcVar4;
  undefined4 **ppuVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  undefined4 *local_160;
  int local_158;
  char *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  int local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  int local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  ppuVar5 = &local_180;
  puVar6 = (undefined4 *)*param_2;
  iVar7 = *(int *)(param_2 + 1);
  iVar8 = *(int *)(param_2 + 3);
  puVar1 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    puVar1 = puVar6;
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_2[2];
  }
  if (iVar7 == iVar8) {
    if ((iVar7 == 0) || (iVar3 = memcmp(puVar1,puVar2,(long)iVar7), iVar3 == 0)) {
      iVar3 = *(int *)(param_2 + 5);
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)param_2[4];
      }
      puVar2 = &DAT_002bc31a;
      if ((undefined4 *)param_2[6] != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)param_2[6];
      }
      if ((iVar3 == *(int *)(param_2 + 7)) &&
         ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar2,(long)iVar3), iVar3 == 0)))) {
        if (iVar7 == 0) {
          return;
        }
        if (*(int *)(param_3 + 8) != 0) {
          local_58 = 9;
          local_60 = "Signature";
          FUN_00b19280(&local_80,param_2,param_3);
          local_70 = &DAT_002bc31a;
          if (local_80 != (undefined4 *)0x0) {
            local_70 = local_80;
          }
          local_68 = local_78;
                    /* try { // try from 00b191d8 to 00b191e7 has its CatchHandler @ 00b19264 */
          FUN_00b11358(param_1,&local_60,&local_70);
          FUN_0121c4d4(&local_80);
          puVar6 = (undefined4 *)*param_2;
          iVar7 = *(int *)(param_2 + 1);
        }
        local_a0 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_a0 = puVar6;
        }
        local_90 = "Device-Token";
        local_88 = 0xc;
        local_98 = iVar7;
        FUN_00b11358(param_1,&local_90,&local_a0);
        ppcVar4 = &local_b0;
        ppuVar5 = &local_c0;
        local_c0 = &DAT_002bc31a;
        if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
          local_c0 = (undefined4 *)param_2[4];
        }
        local_b0 = "App-Id";
        local_b8 = *(undefined4 *)(param_2 + 5);
        local_a8 = 6;
        goto LAB_00b1916c;
      }
      goto LAB_00b18fc0;
    }
LAB_00b18fc4:
    if (*(int *)(param_3 + 8) != 0) {
      local_c8 = 0x17;
      local_d0 = "Signature-Incoming-Call";
      FUN_00b19280(&local_80,param_2,param_3);
      local_e0 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        local_e0 = local_80;
      }
      local_d8 = local_78;
                    /* try { // try from 00b19008 to 00b19017 has its CatchHandler @ 00b1926c */
      FUN_00b11358(param_1,&local_d0,&local_e0);
      FUN_0121c4d4(&local_80);
      puVar6 = (undefined4 *)*param_2;
      iVar7 = *(int *)(param_2 + 1);
    }
    local_100 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_100 = puVar6;
    }
    local_f0 = "Device-Token-Incoming-Call";
    local_e8 = 0x1a;
    local_f8 = iVar7;
    FUN_00b11358(param_1,&local_f0,&local_100);
    local_120 = &DAT_002bc31a;
    if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
      local_120 = (undefined4 *)param_2[4];
    }
    local_110 = "App-Id-Incoming-Call";
    local_118 = *(undefined4 *)(param_2 + 5);
    local_108 = 0x14;
    FUN_00b11358(param_1,&local_110,&local_120);
    iVar8 = *(int *)(param_2 + 3);
  }
  else {
LAB_00b18fc0:
    if (iVar7 != 0) goto LAB_00b18fc4;
  }
  if (iVar8 == 0) {
    return;
  }
  if (*(int *)(param_3 + 8) != 0) {
    local_128 = 0xf;
    local_130 = "Signature-Other";
    FUN_00b19280(&local_80,param_2 + 2,param_3);
    local_140 = &DAT_002bc31a;
    if (local_80 != (undefined4 *)0x0) {
      local_140 = local_80;
    }
    local_138 = local_78;
                    /* try { // try from 00b190e4 to 00b190f3 has its CatchHandler @ 00b19268 */
    FUN_00b11358(param_1,&local_130,&local_140);
    FUN_0121c4d4(&local_80);
    iVar8 = *(int *)(param_2 + 3);
  }
  local_160 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    local_160 = (undefined4 *)param_2[2];
  }
  local_150 = "Device-Token-Other";
  local_148 = 0x12;
  local_158 = iVar8;
  FUN_00b11358(param_1,&local_150,&local_160);
  ppcVar4 = &local_170;
  local_180 = &DAT_002bc31a;
  if ((undefined4 *)param_2[6] != (undefined4 *)0x0) {
    local_180 = (undefined4 *)param_2[6];
  }
  local_170 = "App-Id-Other";
  local_178 = *(undefined4 *)(param_2 + 7);
  local_168 = 0xc;
LAB_00b1916c:
  FUN_00b11358(param_1,ppcVar4,ppuVar5);
  return;
}

