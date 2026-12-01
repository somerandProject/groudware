// rea decompile_all
// name: FUN_00e33da0
// address: 0xe33da0
// body: available
// range: 0xe33da0-0xe3429f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e33da0(long param_1,long param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  char *local_210;
  undefined4 local_208;
  char *local_200;
  undefined4 local_1f8;
  undefined *local_1f0;
  undefined4 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined *local_190;
  undefined4 local_188;
  undefined *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  undefined *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined4 local_108;
  undefined *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  local_70 = "Headers";
  local_68 = 7;
  uVar2 = FUN_0122bc3c((long *)(param_1 + 0x10),&local_70,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar9 = *(long *)(*(long *)(param_1 + 0x10) + (ulong)uVar2 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  local_70 = "Headers";
  local_68 = 7;
  uVar2 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_70,0xffffffff);
  if ((int)uVar2 < 0) {
LAB_00e33e38:
    lVar10 = FUN_0122c33c();
  }
  else {
    lVar10 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar2 * 8);
    if (lVar10 == 0) goto LAB_00e33e38;
  }
  param_1 = param_1 + 0x20;
  local_80 = &DAT_0029e439;
  local_78 = 4;
  lVar4 = FUN_008f6710(param_1,&local_80);
  param_2 = param_2 + 0x20;
  local_90 = &DAT_0029e439;
  local_88 = 4;
  lVar5 = FUN_008f6710(param_2,&local_90);
  puVar7 = *(undefined4 **)(lVar4 + 8);
  puVar8 = *(undefined4 **)(lVar5 + 8);
  iVar3 = puVar7[-1];
  puVar1 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    puVar1 = puVar7;
  }
  puVar7 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    puVar7 = puVar8;
  }
  if ((iVar3 == puVar8[-1]) &&
     ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar7,(long)iVar3), iVar3 == 0)))) {
    local_98 = 4;
    local_a0 = &DAT_00277c5c;
    lVar4 = FUN_008f6710(param_1,&local_a0);
    local_b0 = &DAT_00277c5c;
    local_a8 = 4;
    lVar5 = FUN_008f6710(param_2,&local_b0);
    puVar7 = *(undefined4 **)(lVar4 + 8);
    puVar8 = *(undefined4 **)(lVar5 + 8);
    iVar3 = puVar7[-1];
    puVar1 = &DAT_002bc31a;
    if (puVar7 != (undefined4 *)0x0) {
      puVar1 = puVar7;
    }
    puVar7 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      puVar7 = puVar8;
    }
    if ((iVar3 == puVar8[-1]) &&
       ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar7,(long)iVar3), iVar3 == 0)))) {
      local_b8 = 9;
      local_c0 = "transport";
      lVar4 = FUN_008f6710(param_1,&local_c0);
      local_d0 = "transport";
      local_c8 = 9;
      lVar5 = FUN_008f6710(param_2,&local_d0);
      puVar7 = *(undefined4 **)(lVar4 + 8);
      puVar8 = *(undefined4 **)(lVar5 + 8);
      iVar3 = puVar7[-1];
      puVar1 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        puVar1 = puVar7;
      }
      puVar7 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        puVar7 = puVar8;
      }
      if ((iVar3 == puVar8[-1]) &&
         ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar7,(long)iVar3), iVar3 == 0)))) {
        local_d8 = 7;
        local_e0 = "version";
        lVar4 = FUN_008f6710(param_1,&local_e0);
        local_f0 = "version";
        local_e8 = 7;
        lVar5 = FUN_008f6710(param_2,&local_f0);
        puVar7 = *(undefined4 **)(lVar4 + 8);
        puVar8 = *(undefined4 **)(lVar5 + 8);
        iVar3 = puVar7[-1];
        puVar1 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          puVar1 = puVar7;
        }
        puVar7 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          puVar7 = puVar8;
        }
        if ((iVar3 == puVar8[-1]) &&
           ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar7,(long)iVar3), iVar3 == 0)))) {
          local_f8 = 4;
          local_100 = &DAT_002984e6;
          lVar4 = FUN_008f6710(param_1,&local_100);
          local_110 = &DAT_002984e6;
          local_108 = 4;
          lVar5 = FUN_008f6710(param_2,&local_110);
          puVar7 = *(undefined4 **)(lVar4 + 8);
          puVar8 = *(undefined4 **)(lVar5 + 8);
          iVar3 = puVar7[-1];
          puVar1 = &DAT_002bc31a;
          if (puVar7 != (undefined4 *)0x0) {
            puVar1 = puVar7;
          }
          puVar7 = &DAT_002bc31a;
          if (puVar8 != (undefined4 *)0x0) {
            puVar7 = puVar8;
          }
          if ((iVar3 == puVar8[-1]) &&
             ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar7,(long)iVar3), iVar3 == 0)))) {
            local_118 = 6;
            local_120 = "phrase";
            lVar4 = FUN_008f6710(param_1,&local_120);
            local_130 = "phrase";
            local_128 = 6;
            lVar5 = FUN_008f6710(param_2,&local_130);
            puVar7 = *(undefined4 **)(lVar4 + 8);
            puVar8 = *(undefined4 **)(lVar5 + 8);
            iVar3 = puVar7[-1];
            puVar1 = &DAT_002bc31a;
            if (puVar7 != (undefined4 *)0x0) {
              puVar1 = puVar7;
            }
            puVar7 = &DAT_002bc31a;
            if (puVar8 != (undefined4 *)0x0) {
              puVar7 = puVar8;
            }
            if ((iVar3 == puVar8[-1]) &&
               ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar7,(long)iVar3), iVar3 == 0)))) {
              lVar9 = lVar9 + 0x10;
              local_140 = &DAT_002caaa5;
              local_138 = 4;
              lVar4 = FUN_00915418(lVar9,&local_140);
              local_148 = 6;
              local_150 = "method";
              lVar4 = FUN_008f6710(lVar4 + 0x20,&local_150);
              lVar10 = lVar10 + 0x10;
              local_160 = &DAT_002caaa5;
              local_158 = 4;
              lVar5 = FUN_00915418(lVar10,&local_160);
              local_170 = "method";
              local_168 = 6;
              lVar5 = FUN_008f6710(lVar5 + 0x20,&local_170);
              uVar6 = FUN_00a9cb60(lVar4 + 8,lVar5 + 8);
              if ((uVar6 & 1) != 0) {
                local_180 = &DAT_002caaa5;
                local_178 = 4;
                lVar4 = FUN_00915418(lVar9,&local_180);
                local_190 = &DAT_002caaa5;
                local_188 = 4;
                lVar5 = FUN_00915418(lVar10,&local_190);
                uVar6 = FUN_00a9cb60(lVar4 + 8,lVar5 + 8);
                if ((uVar6 & 1) != 0) {
                  local_198 = 8;
                  local_1a0 = "Via-List";
                  lVar9 = FUN_00915418(lVar9,&local_1a0);
                  local_1a8 = 3;
                  local_1b0 = &DAT_00273bb5;
                  lVar9 = FUN_00915418(lVar9 + 0x10,&local_1b0);
                  local_1b8 = 6;
                  local_1c0 = "Params";
                  lVar9 = FUN_00915418(lVar9 + 0x10,&local_1c0);
                  local_1c8 = 6;
                  local_1d0 = "branch";
                  lVar9 = FUN_008f6710(lVar9 + 0x20,&local_1d0);
                  local_1e0 = "Via-List";
                  local_1d8 = 8;
                  lVar10 = FUN_00915418(lVar10,&local_1e0);
                  local_1f0 = &DAT_00273bb5;
                  local_1e8 = 3;
                  lVar10 = FUN_00915418(lVar10 + 0x10,&local_1f0);
                  local_200 = "Params";
                  local_1f8 = 6;
                  lVar10 = FUN_00915418(lVar10 + 0x10,&local_200);
                  local_210 = "branch";
                  local_208 = 6;
                  lVar10 = FUN_008f6710(lVar10 + 0x20,&local_210);
                  uVar2 = FUN_00a9cb60(lVar9 + 8,lVar10 + 8);
                  goto LAB_00e3427c;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar2 = 0;
LAB_00e3427c:
  return uVar2 & 1;
}

