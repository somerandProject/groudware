// rea decompile_all
// name: FUN_011674a0
// address: 0x11674a0
// body: available
// range: 0x11674a0-0x1167adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_011674a0(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *local_250;
  undefined8 uStack_248;
  uint local_240;
  undefined8 auStack_238 [2];
  long local_228;
  undefined4 local_220;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 *local_110;
  undefined4 local_108;
  undefined8 *local_100;
  undefined4 local_f8;
  undefined8 *local_f0;
  undefined4 local_e8;
  undefined8 auStack_88 [5];
  
  uVar2 = *(uint *)(param_1 + 0x20);
  local_128 = 0;
  local_120 = 0;
  local_118 = 0;
  if (uVar2 != 0) {
    uVar7 = 0;
    local_228 = *(long *)(param_1 + 0x18);
    do {
      bVar3 = *(byte *)(local_228 + (uVar7 | 2));
      uVar6 = (uint)uVar7;
      if (CONCAT11(*(undefined1 *)(local_228 + uVar7),*(undefined1 *)(local_228 + (uVar7 | 1))) == 8
         ) {
        if (uVar2 == uVar6) {
          return 2;
        }
        if (((ulong)bVar3 << 0x28 | (ulong)*(byte *)(local_228 + (uVar7 | 3)) << 0x20) !=
            0x1400000000) {
          return 2;
        }
        local_f0 = &local_128;
        local_228 = local_228 + (int)(uVar6 + 4);
        local_e8 = 0x14;
        local_220 = 0x14;
        FUN_0070e68c(&local_f0,&local_228);
        uVar4 = *(undefined4 *)(param_5 + 1);
        puVar1 = (undefined8 *)&DAT_002bc31a;
        if ((undefined8 *)*param_5 != (undefined8 *)0x0) {
          puVar1 = (undefined8 *)*param_5;
        }
        FUN_0108be20(&local_228);
        uStack_148 = 0;
        local_150 = 0;
        uStack_158 = 0;
        local_160 = 0;
        uStack_168 = 0;
        local_170 = 0;
        uStack_178 = 0;
        local_180 = 0;
        uStack_188 = 0;
        local_190 = 0;
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_1b8 = 0;
        local_1c0 = 0;
        local_f0 = puVar1;
        local_e8 = uVar4;
        FUN_00afb5ec(&local_228,&local_f0);
        local_f0 = (undefined8 *)*param_2;
        local_e8 = *(undefined4 *)(param_2 + 1);
        FUN_0108bf14(&local_228,&local_f0);
        FUN_0108d0a8(auStack_88,&local_228);
        uVar5 = FUN_0108be44(&local_228);
        local_e8 = 0x40;
        local_f0 = &local_1c0;
        FUN_0108bf14(uVar5,&local_f0);
        FUN_0108be20(&local_f0);
        local_250 = &local_180;
        uStack_248 = CONCAT44(uStack_248._4_4_,0x40);
        uVar5 = FUN_0108bf14(&local_f0,&local_250);
        local_f8 = 0x14;
        local_100 = auStack_88;
        FUN_0108bf14(uVar5,&local_100);
        FUN_0108d0a8(&local_140);
        FUN_0108be68(&local_f0);
        uStack_1b8 = 0;
        local_1c0 = 0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_188 = 0;
        local_190 = 0;
        uStack_178 = 0;
        local_180 = 0;
        uStack_168 = 0;
        local_170 = 0;
        uStack_158 = 0;
        local_160 = 0;
        uStack_148 = 0;
        local_150 = 0;
        FUN_0108be68(&local_228);
        if ((char)local_128 == (char)local_140) {
          if (local_128._1_1_ == local_140._1_1_) {
            if (local_128._2_1_ == local_140._2_1_) {
              if (local_128._3_1_ == local_140._3_1_) {
                if (local_128._4_1_ == local_140._4_1_) {
                  if (local_128._5_1_ == local_140._5_1_) {
                    if (local_128._6_1_ == local_140._6_1_) {
                      if (local_128._7_1_ == local_140._7_1_) {
                        if ((char)local_120 == (char)uStack_138) {
                          if (local_120._1_1_ == uStack_138._1_1_) {
                            if (local_120._2_1_ == uStack_138._2_1_) {
                              if (local_120._3_1_ == uStack_138._3_1_) {
                                if (local_120._4_1_ == uStack_138._4_1_) {
                                  if (local_120._5_1_ == uStack_138._5_1_) {
                                    if (local_120._6_1_ == uStack_138._6_1_) {
                                      if ((local_120._7_1_ == uStack_138._7_1_) &&
                                         ((local_118 & 0xff) == (local_130 & 0xff))) {
                                        if (local_118._1_1_ == local_130._1_1_) {
                                          if (local_118._2_1_ == local_130._2_1_) {
                                            if (local_118._3_1_ == local_130._3_1_) {
                                              return 0;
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
                }
              }
            }
          }
        }
        FUN_0108a8fc(&local_228);
        local_f0 = (undefined8 *)*param_4;
        local_e8 = *(undefined4 *)(param_4 + 1);
        uVar5 = FUN_0108a9c8(&local_228,&local_f0);
        uVar5 = FUN_0108a950(uVar5,0x3a);
        local_f0 = (undefined8 *)*param_3;
        local_e8 = *(undefined4 *)(param_3 + 1);
        uVar5 = FUN_0108a9c8(uVar5,&local_f0);
        uVar5 = FUN_0108a950(uVar5,0x3a);
        local_f0 = (undefined8 *)*param_5;
        local_e8 = *(undefined4 *)(param_5 + 1);
        FUN_0108a9c8(uVar5,&local_f0);
        FUN_0108b4fc(auStack_238);
        FUN_0108a92c(&local_228);
        FUN_0108be20(&local_228);
        local_e8 = 0x10;
        uStack_148 = 0;
        local_150 = 0;
        uStack_158 = 0;
        local_160 = 0;
        uStack_168 = 0;
        local_170 = 0;
        uStack_178 = 0;
        local_180 = 0;
        uStack_188 = 0;
        local_190 = 0;
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_1b8 = 0;
        local_1c0 = 0;
        local_f0 = auStack_238;
        FUN_00afb5ec(&local_228,&local_f0);
        local_f0 = (undefined8 *)*param_2;
        local_e8 = *(undefined4 *)(param_2 + 1);
        FUN_0108bf14(&local_228,&local_f0);
        FUN_0108d0a8(auStack_88,&local_228);
        uVar5 = FUN_0108be44(&local_228);
        local_e8 = 0x40;
        local_f0 = &local_1c0;
        FUN_0108bf14(uVar5,&local_f0);
        FUN_0108be20(&local_f0);
        local_100 = &local_180;
        local_f8 = 0x40;
        uVar5 = FUN_0108bf14(&local_f0,&local_100);
        local_108 = 0x14;
        local_110 = auStack_88;
        FUN_0108bf14(uVar5,&local_110);
        FUN_0108d0a8(&local_250);
        FUN_0108be68(&local_f0);
        local_130 = local_240;
        uStack_138 = uStack_248;
        local_140 = local_250;
        local_250 = (undefined8 *)0x0;
        uStack_248 = 0;
        local_240 = 0;
        uStack_1b8 = 0;
        local_1c0 = 0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_188 = 0;
        local_190 = 0;
        uStack_178 = 0;
        local_180 = 0;
        uStack_168 = 0;
        local_170 = 0;
        uStack_158 = 0;
        local_160 = 0;
        uStack_148 = 0;
        local_150 = 0;
        FUN_0108be68(&local_228);
        if ((char)local_128 == (char)local_140) {
          if (local_128._1_1_ == local_140._1_1_) {
            if (local_128._2_1_ == local_140._2_1_) {
              if (local_128._3_1_ == local_140._3_1_) {
                if (local_128._4_1_ == local_140._4_1_) {
                  if (local_128._5_1_ == local_140._5_1_) {
                    if (local_128._6_1_ == local_140._6_1_) {
                      if (local_128._7_1_ == local_140._7_1_) {
                        if ((char)local_120 == (char)uStack_138) {
                          if (local_120._1_1_ == uStack_138._1_1_) {
                            if (local_120._2_1_ == uStack_138._2_1_) {
                              if (local_120._3_1_ == uStack_138._3_1_) {
                                if (local_120._4_1_ == uStack_138._4_1_) {
                                  if (local_120._5_1_ == uStack_138._5_1_) {
                                    if (local_120._6_1_ == uStack_138._6_1_) {
                                      if ((local_120._7_1_ == uStack_138._7_1_) &&
                                         ((local_118 & 0xff) == (local_130 & 0xff))) {
                                        if (local_118._1_1_ == local_130._1_1_) {
                                          if (local_118._2_1_ != local_130._2_1_) {
                                            return 3;
                                          }
                                          uVar4 = 3;
                                          if (local_118._3_1_ == local_130._3_1_) {
                                            uVar4 = 1;
                                          }
                                          return uVar4;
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
            }
          }
        }
        return 3;
      }
      uVar6 = uVar6 + (CONCAT11(bVar3,*(undefined1 *)(local_228 + (uVar7 | 3))) + 3 & 0x1fffc) + 4;
      uVar7 = (ulong)uVar6;
    } while (uVar6 != uVar2);
  }
  return 2;
}

