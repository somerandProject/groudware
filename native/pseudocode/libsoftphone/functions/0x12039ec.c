// rea decompile_all
// name: FUN_012039ec
// address: 0x12039ec
// body: available
// range: 0x12039ec-0x1203f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012039ec(undefined8 *param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  char *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
                    /* try { // try from 01203a14 to 01203ad3 has its CatchHandler @ 01203f34 */
  uVar4 = FUN_0109f680();
  if ((uVar4 & 1) == 0) {
    uVar4 = FUN_0109f738(param_2);
    if ((uVar4 & 1) == 0) {
      return;
    }
    local_38 = 5;
    local_40 = "90000";
                    /* try { // try from 01203aec to 01203af7 has its CatchHandler @ 01203f2c */
    FUN_0121cc9c(param_1,&local_40);
    return;
  }
  pbVar1 = (byte *)&DAT_002bc31a;
  if (*(byte **)(param_2 + 0x10) != (byte *)0x0) {
    pbVar1 = *(byte **)(param_2 + 0x10);
  }
  switch(*(undefined4 *)(param_2 + 0x18)) {
  case 4:
    bVar2 = pbVar1[3];
    uVar5 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar5 = (uint)bVar2;
    }
    if (uVar5 == 0x32) {
      bVar2 = pbVar1[2];
      uVar5 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar5 = (uint)bVar2;
      }
      if (uVar5 == 0x33) {
        bVar2 = pbVar1[1];
        uVar5 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar5 = (uint)bVar2;
        }
        if (uVar5 == 0x76) {
          bVar2 = *pbVar1;
          uVar5 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar5 = (uint)bVar2;
          }
          if (uVar5 == 0x62) goto LAB_01203d58;
        }
      }
    }
    break;
  case 5:
    bVar2 = pbVar1[4];
    uVar5 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar5 = (uint)bVar2;
    }
    if (uVar5 == 0x31) {
      bVar2 = pbVar1[3];
      uVar5 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar5 = (uint)bVar2;
      }
      if (uVar5 == 0x32) {
        bVar2 = pbVar1[2];
        uVar5 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar5 = (uint)bVar2;
        }
        if (uVar5 == 0x32) {
          bVar2 = pbVar1[1];
          uVar5 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar5 = (uint)bVar2;
          }
          if (uVar5 == 0x37) {
            bVar2 = *pbVar1;
            uVar5 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar5 = (uint)bVar2;
            }
            if (uVar5 == 0x67) goto LAB_01203d58;
          }
        }
      }
      bVar2 = pbVar1[3];
      uVar5 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar5 = (uint)bVar2;
      }
      if (uVar5 == 0x39) {
        bVar2 = pbVar1[2];
        uVar5 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar5 = (uint)bVar2;
        }
        if (uVar5 == 0x32) {
          bVar2 = pbVar1[1];
          uVar5 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar5 = (uint)bVar2;
          }
          if (uVar5 == 0x37) {
            bVar2 = *pbVar1;
            uVar5 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar5 = (uint)bVar2;
            }
            if (uVar5 == 0x67) goto LAB_01203d58;
          }
        }
      }
    }
    break;
  case 6:
    bVar2 = pbVar1[5];
    uVar5 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar5 = (uint)bVar2;
    }
    if (uVar5 == 0x62) {
      bVar2 = pbVar1[4];
      uVar5 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar5 = (uint)bVar2;
      }
      if (uVar5 == 0x77) {
        bVar2 = pbVar1[3];
        uVar5 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar5 = (uint)bVar2;
        }
        if (uVar5 == 0x2d) {
          bVar2 = pbVar1[2];
          uVar5 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar5 = (uint)bVar2;
          }
          if (uVar5 == 0x72) {
            bVar2 = pbVar1[1];
            uVar5 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar5 = (uint)bVar2;
            }
            if (uVar5 == 0x6d) {
              bVar2 = *pbVar1;
              uVar5 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar5 = (uint)bVar2;
              }
              if (uVar5 == 0x61) goto LAB_01203d58;
            }
          }
        }
      }
    }
    break;
  case 10:
    lVar6 = 9;
    do {
      if (lVar6 == -1) goto LAB_01203d58;
      bVar2 = (&UNK_0028f83b)[lVar6];
      bVar3 = pbVar1[lVar6];
      lVar6 = lVar6 + -1;
      uVar5 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar5 = (uint)bVar2;
      }
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
    } while (uVar5 == uVar7);
  }
  local_48 = 7;
  local_50 = "PCMA-WB";
  uVar4 = FUN_00b72584(param_2,&local_50);
  if ((uVar4 & 1) == 0) {
    local_58 = 7;
    local_60 = "PCMU-WB";
    uVar4 = FUN_00b72584(param_2,&local_60);
    if ((uVar4 & 1) == 0) {
      local_68 = 6;
      local_70 = "VMR-WB";
      uVar4 = FUN_00b72584(param_2,&local_70);
      if ((uVar4 & 1) == 0) {
        local_78 = 3;
        local_80 = &DAT_002bed4b;
        uVar4 = FUN_00b72584(param_2,&local_80);
        if ((uVar4 & 1) == 0) {
          local_88 = 6;
          local_90 = "ATRAC3";
          uVar4 = FUN_00b72584(param_2,&local_90);
          if ((uVar4 & 1) == 0) {
            local_98 = 4;
            local_a0 = &DAT_002c4ddd;
            uVar4 = FUN_00b72584(param_2,&local_a0);
            if ((uVar4 & 1) != 0) {
              local_38 = 5;
              local_40 = "48000";
                    /* try { // try from 01203e30 to 01203e3b has its CatchHandler @ 01203f24 */
              FUN_0121cc9c(param_1,&local_40);
              return;
            }
            local_a8 = 7;
            local_b0 = "AMR-WB+";
            uVar4 = FUN_00b72584(param_2,&local_b0);
            if ((uVar4 & 1) != 0) {
              local_38 = 5;
              local_40 = "72000";
                    /* try { // try from 01203e78 to 01203e83 has its CatchHandler @ 01203f20 */
              FUN_0121cc9c(param_1,&local_40);
              return;
            }
            local_b8 = 3;
            local_c0 = &DAT_0028f846;
            uVar4 = FUN_00b72584(param_2,&local_c0);
            if ((uVar4 & 1) == 0) {
              local_c8 = 10;
              local_d0 = "MPA-ROBUST";
              uVar4 = FUN_00b72584(param_2,&local_d0);
              if ((uVar4 & 1) == 0) {
                local_38 = 4;
                local_40 = "8000";
                    /* try { // try from 01203f08 to 01203f13 has its CatchHandler @ 01203f18 */
                FUN_0121cc9c(param_1,&local_40);
                return;
              }
            }
            local_38 = 5;
            local_40 = "90000";
                    /* try { // try from 01203ee4 to 01203eef has its CatchHandler @ 01203f1c */
            FUN_0121cc9c(param_1,&local_40);
            return;
          }
        }
        local_38 = 5;
        local_40 = "44100";
                    /* try { // try from 01203de8 to 01203df3 has its CatchHandler @ 01203f28 */
        FUN_0121cc9c(param_1,&local_40);
        return;
      }
    }
  }
LAB_01203d58:
  local_38 = 5;
  local_40 = "16000";
                    /* try { // try from 01203d6c to 01203d77 has its CatchHandler @ 01203f30 */
  FUN_0121cc9c(param_1,&local_40);
  return;
}

