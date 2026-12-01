// rea decompile_all
// name: FUN_011f1fac
// address: 0x11f1fac
// body: available
// range: 0x11f1fac-0x11f2537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011f1fac(short *param_1,ulong *param_2)

{
  undefined1 *puVar1;
  short sVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  short sVar6;
  ulong uVar7;
  ulong local_80;
  ulong uStack_78;
  undefined1 *local_70;
  ulong uStack_68;
  int local_60 [2];
  int local_58;
  int local_54;
  undefined8 local_50;
  ulong uStack_48;
  undefined8 local_38;
  
  local_38 = local_38 & 0xffffffff00000000;
  uVar7 = param_2[1];
  uVar4 = *param_2;
  uStack_68 = param_2[1];
  local_70 = (undefined1 *)*param_2;
  uStack_48 = param_2[1];
  local_50 = (undefined1 *)*param_2;
  uVar3 = FUN_0104aa74(&local_80,&local_50,&local_70);
  if (((uVar3 & 1) != 0) && ((int)local_80 == 0x17)) {
    uStack_48 = uStack_68;
    local_50 = local_70;
    uVar3 = FUN_0104aca8(&local_38,&local_50,&local_70);
    puVar1 = local_70;
    if (((uVar3 & 1) != 0) && ((int)local_38 == 0xd)) {
      local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
      uVar3 = FUN_011fa834(&local_50,*local_70,10);
      if (((uVar3 & 1) != 0) &&
         (uVar3 = FUN_011fa834((ulong)&local_50 | 2,puVar1[1],10), (uVar3 & 1) != 0)) {
        sVar6 = (short)local_50;
        sVar2 = local_50._2_2_;
        local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
        *param_1 = sVar2 + sVar6 * 10;
        uVar3 = FUN_011fa834(&local_50,puVar1[2],10);
        if (((uVar3 & 1) != 0) &&
           (uVar3 = FUN_011fa834((ulong)&local_50 | 2,puVar1[3],10), (uVar3 & 1) != 0)) {
          sVar6 = (short)local_50;
          sVar2 = local_50._2_2_;
          local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
          param_1[1] = sVar2 + sVar6 * 10;
          uVar3 = FUN_011fa834(&local_50,puVar1[4],10);
          if (((uVar3 & 1) != 0) &&
             (uVar3 = FUN_011fa834((ulong)&local_50 | 2,puVar1[5],10), (uVar3 & 1) != 0)) {
            sVar6 = (short)local_50;
            sVar2 = local_50._2_2_;
            local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
            param_1[2] = sVar2 + sVar6 * 10;
            uVar3 = FUN_011fa834(&local_50,puVar1[6],10);
            if (((uVar3 & 1) != 0) &&
               (uVar3 = FUN_011fa834((ulong)&local_50 | 2,puVar1[7],10), (uVar3 & 1) != 0)) {
              sVar6 = (short)local_50;
              sVar2 = local_50._2_2_;
              local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
              param_1[3] = sVar2 + sVar6 * 10;
              uVar3 = FUN_011fa834(&local_50,puVar1[8],10);
              if (((uVar3 & 1) != 0) &&
                 (uVar3 = FUN_011fa834((ulong)&local_50 | 2,puVar1[9],10), (uVar3 & 1) != 0)) {
                sVar6 = (short)local_50;
                sVar2 = local_50._2_2_;
                local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
                param_1[4] = sVar2 + sVar6 * 10;
                uVar3 = FUN_011fa834(&local_50,puVar1[10],10);
                if (((uVar3 & 1) != 0) &&
                   (uVar3 = FUN_011fa834((ulong)&local_50 | 2,puVar1[0xb],10), (uVar3 & 1) != 0)) {
                  param_1[5] = local_50._2_2_ + (short)local_50 * 10;
                  if (puVar1[0xc] == 'Z') {
                    param_1[6] = 0;
                    sVar6 = 2000;
                    if (0x31 < *param_1) {
                      sVar6 = 0x76c;
                    }
                    *param_1 = sVar6 + *param_1;
                    *(int *)(param_2 + 1) = (int)uStack_68 - (int)local_38;
                    *param_2 = (ulong)(local_70 + (int)local_38);
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  local_60[0] = 0;
  local_80 = uVar4;
  uStack_78 = uVar7;
  local_50 = (undefined1 *)uVar4;
  uStack_48 = uVar7;
  uVar3 = FUN_0104aa74(&local_58,&local_50,&local_80);
  if (((uVar3 & 1) != 0) && (local_58 == 0x18)) {
    uStack_48 = uStack_78;
    local_50 = (undefined1 *)local_80;
    uVar4 = FUN_0104aca8(local_60,&local_50,&local_80);
    uVar3 = local_80;
    if (((uVar4 & 1) != 0) && (local_60[0] == 0xf)) {
      local_54 = 0;
      local_38 = 0;
      local_50 = (undefined1 *)local_80;
      uStack_48 = CONCAT44(uStack_48._4_4_,0xf);
      uVar4 = FUN_011fa960(&local_38,&local_50,&local_54);
      if ((uVar4 & 1) != 0) {
        local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
        *param_1 = local_38._6_2_ +
                   (local_38._4_2_ + (local_38._2_2_ + (short)local_38 * 10) * 10) * 10;
        if ((local_54 != 0xf) &&
           (uVar4 = FUN_011fa834(&local_50,*(undefined1 *)(uVar3 + (long)local_54),10),
           (uVar4 & 1) != 0)) {
          lVar5 = (long)local_54;
          local_54 = (int)(lVar5 + 1);
          if ((local_54 != 0xf) &&
             (uVar4 = FUN_011fa834((ulong)&local_50 | 2,*(undefined1 *)(uVar3 + lVar5 + 1),10),
             (uVar4 & 1) != 0)) {
            lVar5 = (long)local_54;
            sVar6 = local_50._2_2_ + (short)local_50 * 10;
            local_54 = (int)(lVar5 + 1);
            local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
            param_1[1] = sVar6;
            if ((local_54 != 0xf) &&
               (uVar4 = FUN_011fa834(&local_50,*(undefined1 *)(uVar3 + lVar5 + 1),10),
               (uVar4 & 1) != 0)) {
              lVar5 = (long)local_54;
              local_54 = (int)(lVar5 + 1);
              if ((local_54 != 0xf) &&
                 (uVar4 = FUN_011fa834((ulong)&local_50 | 2,*(undefined1 *)(uVar3 + lVar5 + 1),10),
                 (uVar4 & 1) != 0)) {
                lVar5 = (long)local_54;
                sVar6 = local_50._2_2_ + (short)local_50 * 10;
                local_54 = (int)(lVar5 + 1);
                local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
                param_1[2] = sVar6;
                if ((local_54 != 0xf) &&
                   (uVar4 = FUN_011fa834(&local_50,*(undefined1 *)(uVar3 + lVar5 + 1),10),
                   (uVar4 & 1) != 0)) {
                  lVar5 = (long)local_54;
                  local_54 = (int)(lVar5 + 1);
                  if ((local_54 != 0xf) &&
                     (uVar4 = FUN_011fa834((ulong)&local_50 | 2,*(undefined1 *)(uVar3 + lVar5 + 1),
                                           10), (uVar4 & 1) != 0)) {
                    lVar5 = (long)local_54;
                    sVar6 = local_50._2_2_ + (short)local_50 * 10;
                    local_54 = (int)(lVar5 + 1);
                    local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
                    param_1[3] = sVar6;
                    if ((local_54 != 0xf) &&
                       (uVar4 = FUN_011fa834(&local_50,*(undefined1 *)(uVar3 + lVar5 + 1),10),
                       (uVar4 & 1) != 0)) {
                      lVar5 = (long)local_54;
                      local_54 = (int)(lVar5 + 1);
                      if ((local_54 != 0xf) &&
                         (uVar4 = FUN_011fa834((ulong)&local_50 | 2,
                                               *(undefined1 *)(uVar3 + lVar5 + 1),10),
                         (uVar4 & 1) != 0)) {
                        lVar5 = (long)local_54;
                        sVar6 = local_50._2_2_ + (short)local_50 * 10;
                        local_54 = (int)(lVar5 + 1);
                        local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
                        param_1[4] = sVar6;
                        if ((local_54 != 0xf) &&
                           (uVar4 = FUN_011fa834(&local_50,*(undefined1 *)(uVar3 + lVar5 + 1),10),
                           (uVar4 & 1) != 0)) {
                          lVar5 = (long)local_54;
                          local_54 = (int)(lVar5 + 1);
                          if ((local_54 != 0xf) &&
                             (uVar4 = FUN_011fa834((ulong)&local_50 | 2,
                                                   *(undefined1 *)(uVar3 + lVar5 + 1),10),
                             (uVar4 & 1) != 0)) {
                            param_1[5] = local_50._2_2_ + (short)local_50 * 10;
                            if (*(char *)(uVar3 + (long)local_54 + 1) == 'Z') {
                              param_1[6] = 0;
                              *(int *)(param_2 + 1) = (int)uStack_78 - local_60[0];
                              *param_2 = local_80 + (long)local_60[0];
                              return 1;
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
      }
    }
  }
  return 0;
}

