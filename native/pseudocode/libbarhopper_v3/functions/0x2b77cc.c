// rea decompile_all
// name: FUN_002b77cc
// address: 0x2b77cc
// body: available
// range: 0x2b77cc-0x2b809f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b809c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b77cc(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *******pppppppuVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  undefined8 uVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  long local_1b8;
  long local_1a0;
  long local_198;
  long local_190;
  undefined1 local_188 [2];
  undefined2 local_186;
  undefined2 local_184;
  undefined2 local_17e;
  undefined2 local_17c;
  undefined2 local_17a;
  undefined2 local_178;
  undefined4 local_158;
  undefined4 uStack_154;
  long local_150;
  long local_148;
  long local_140;
  uint local_138 [2];
  undefined8 *******local_130 [3];
  uint local_118 [2];
  undefined8 *******local_110 [3];
  uint local_f8 [2];
  undefined8 *******local_f0 [3];
  uint local_d8 [2];
  undefined8 *******local_d0 [3];
  uint local_b8 [2];
  undefined8 *******local_b0 [3];
  uint local_98 [2];
  undefined8 *******local_90 [3];
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  uVar4 = *(int *)(param_3 + 0xc) - 1;
  if (uVar4 < 3) {
    uVar9 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
    uVar26 = *(undefined4 *)(&DAT_00146540 + uVar9);
    uVar25 = *(undefined4 *)(&DAT_0014654c + uVar9);
    puVar10 = *(uint **)(param_5 + 0x10);
    uVar4 = puVar10[1];
  }
  else {
    uVar25 = 0x7f7fffff;
    uVar26 = 0xff7fffff;
    puVar10 = *(uint **)(param_5 + 0x10);
    uVar4 = puVar10[1];
  }
  if (uVar4 == 0) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/conv.cc",0x3a8,
               "batch_size != 0");
    uVar6 = 1;
    if (*(long *)(lVar5 + 0x28) == local_78) {
      return;
    }
    goto LAB_002b809c;
  }
  lVar13 = (long)(int)uVar4;
  uVar3 = *puVar10;
  if ((int)uVar3 < 1) {
    lVar15 = 1;
  }
  else {
    lVar15 = lVar13;
    if (uVar3 != 1) {
      uVar9 = (ulong)uVar3 - 1;
      if (uVar9 < 2) {
        uVar11 = 1;
      }
      else {
        uVar11 = uVar9 | 1;
        puVar12 = puVar10 + 3;
        lVar15 = 1;
        lVar19 = lVar13;
        uVar21 = uVar9 & 0xfffffffffffffffe;
        do {
          puVar1 = puVar12 + -1;
          uVar2 = *puVar12;
          uVar21 = uVar21 - 2;
          puVar12 = puVar12 + 2;
          lVar19 = lVar19 * (int)*puVar1;
          lVar15 = lVar15 * (int)uVar2;
        } while (uVar21 != 0);
        lVar15 = lVar15 * lVar19;
        if (uVar9 == (uVar9 & 0xfffffffffffffffe)) goto LAB_002b7940;
      }
      puVar10 = puVar10 + uVar11;
      lVar19 = uVar3 - uVar11;
      do {
        puVar10 = puVar10 + 1;
        lVar19 = lVar19 + -1;
        lVar15 = lVar15 * (int)*puVar10;
      } while (lVar19 != 0);
    }
  }
LAB_002b7940:
  uVar6 = FUN_003d935c(param_1,param_2,*(undefined4 *)(param_4 + 0x78),&local_140);
  if ((int)uVar6 == 0) {
    if (local_140 == 0) {
      local_1a0 = 0;
    }
    else {
      local_1a0 = *(long *)(local_140 + 8);
    }
    uVar6 = FUN_003d935c(param_1,param_2,*(undefined4 *)(param_4 + 0x7c),&local_148);
    if ((int)uVar6 == 0) {
      if (local_148 == 0) {
        lVar19 = 0;
      }
      else {
        lVar19 = *(long *)(local_148 + 8);
      }
      uVar6 = FUN_003d935c(param_1,param_2,*(undefined4 *)(param_4 + 0x84),&local_150);
      if ((int)uVar6 == 0) {
        if (local_150 == 0) {
          local_1b8 = 0;
        }
        else {
          local_1b8 = *(long *)(local_150 + 8);
        }
        if (0 < (int)uVar4) {
          uVar9 = 0;
          if (lVar13 != 0) {
            uVar9 = lVar15 / lVar13;
          }
          if (param_5 == 0) {
            uVar21 = (ulong)uVar4;
            lVar17 = 0;
            lVar14 = local_1a0;
            lVar15 = local_1b8;
            lVar13 = lVar19;
            do {
              thunk_FUN_003cb424(lVar17,uVar9 & 0xffffffff,lVar14,lVar13,lVar15);
              lVar13 = lVar13 + 4;
              lVar15 = lVar15 + 4;
              lVar17 = lVar17 + (-((uVar9 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 |
                                (uVar9 & 0xffffffff) << 2);
              uVar21 = uVar21 - 1;
              lVar14 = lVar14 + (int)uVar9;
            } while (uVar21 != 0);
          }
          else {
            uVar21 = (ulong)uVar4;
            lVar17 = 0;
            lVar15 = lVar19;
            lVar13 = local_1b8;
            do {
              thunk_FUN_003cb424(*(long *)(param_5 + 8) + (lVar17 >> 0x1e),uVar9 & 0xffffffff,
                                 local_1a0 + (lVar17 >> 0x20),lVar15,lVar13);
              lVar17 = lVar17 + (uVar9 << 0x20);
              lVar13 = lVar13 + 4;
              uVar21 = uVar21 - 1;
              lVar15 = lVar15 + 4;
            } while (uVar21 != 0);
          }
        }
        if (param_8 == 0) {
          uVar16 = 0;
        }
        else {
          uVar16 = *(undefined8 *)(param_8 + 8);
        }
        uVar23 = *(undefined8 *)(param_6 + 8);
        plVar18 = *(long **)(param_6 + 0x58);
        local_188[0] = 1;
        local_186 = (undefined2)*(undefined8 *)(param_4 + 0x1c);
        local_184 = (undefined2)((ulong)*(undefined8 *)(param_4 + 0x1c) >> 0x20);
        local_17a = (undefined2)*(undefined8 *)(param_3 + 0x10);
        local_178 = (undefined2)((ulong)*(undefined8 *)(param_3 + 0x10) >> 0x20);
        local_17e = (undefined2)*(undefined8 *)(param_3 + 4);
        local_17c = (undefined2)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
        local_158 = uVar26;
        uStack_154 = uVar25;
        if (*(char *)(param_4 + 0x8f) == '\0') {
          uVar6 = FUN_003d935c(param_1,param_2,*(undefined4 *)(param_4 + 0x88),&local_190);
          if (((int)uVar6 == 0) &&
             (uVar6 = FUN_003d935c(param_1,param_2,*(undefined4 *)(param_4 + 0x80),&local_198),
             (int)uVar6 == 0)) {
            if (param_5 == 0) {
              local_98[0] = 0;
            }
            else {
              puVar10 = *(uint **)(param_5 + 0x10);
              uVar4 = *puVar10;
              local_98[0] = uVar4;
              if ((int)uVar4 < 6) {
                pppppppuVar7 = local_90;
              }
              else {
                pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                local_90[0] = pppppppuVar7;
              }
              memcpy(pppppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
            }
            puVar10 = *(uint **)(param_6 + 0x10);
            uVar4 = *puVar10;
            local_b8[0] = uVar4;
            if ((int)uVar4 < 6) {
              pppppppuVar7 = local_b0;
            }
            else {
              pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
              local_b0[0] = pppppppuVar7;
            }
            memcpy(pppppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
            if (param_7 == 0) {
              uVar6 = 0;
              local_d8[0] = 0;
            }
            else {
              puVar10 = *(uint **)(param_7 + 0x10);
              uVar4 = *puVar10;
              local_d8[0] = uVar4;
              if ((int)uVar4 < 6) {
                pppppppuVar7 = local_d0;
              }
              else {
                pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                local_d0[0] = pppppppuVar7;
              }
              memcpy(pppppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
              uVar6 = *(undefined8 *)(param_7 + 8);
            }
            if (param_9 == 0) {
              local_f8[0] = 0;
              uVar22 = 0;
            }
            else {
              puVar10 = *(uint **)(param_9 + 0x10);
              uVar4 = *puVar10;
              local_f8[0] = uVar4;
              if ((int)uVar4 < 6) {
                pppppppuVar7 = local_f0;
              }
              else {
                pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                local_f0[0] = pppppppuVar7;
              }
              memcpy(pppppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
              uVar22 = *(undefined8 *)(param_9 + 8);
            }
            if (param_8 == 0) {
              local_118[0] = 0;
            }
            else {
              puVar10 = *(uint **)(param_8 + 0x10);
              uVar4 = *puVar10;
              local_118[0] = uVar4;
              if ((int)uVar4 < 6) {
                pppppppuVar7 = local_110;
              }
              else {
                pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                local_110[0] = pppppppuVar7;
              }
              memcpy(pppppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
            }
            lVar13 = *plVar18;
            if (local_198 == 0) {
              uVar24 = 0;
              local_138[0] = 0;
            }
            else {
              puVar10 = *(uint **)(local_198 + 0x10);
              uVar4 = *puVar10;
              local_138[0] = uVar4;
              if ((int)uVar4 < 6) {
                pppppppuVar7 = local_130;
              }
              else {
                pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
                local_130[0] = pppppppuVar7;
              }
              memcpy(pppppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
              uVar24 = *(undefined8 *)(local_198 + 8);
            }
            if (local_190 == 0) {
              uVar20 = 0;
            }
            else {
              uVar20 = *(undefined8 *)(local_190 + 8);
            }
            uVar8 = FUN_003cd23c(param_1);
            FUN_002ad12c(local_188,lVar19,local_98,local_1a0,local_b8,uVar23,local_d8,uVar6,local_f8
                         ,uVar22,local_118,uVar16,lVar13 + 4,local_1b8,local_138,uVar24,uVar20,
                         (undefined1 *)(param_4 + 0x92),uVar8);
            if ((5 < (int)local_138[0]) && (local_130[0] != (undefined8 *******)0x0)) {
              free(local_130[0]);
            }
            if ((5 < (int)local_118[0]) && (local_110[0] != (undefined8 *******)0x0)) {
              free(local_110[0]);
            }
            if ((5 < (int)local_f8[0]) && (local_f0[0] != (undefined8 *******)0x0)) {
              free(local_f0[0]);
            }
            if ((5 < (int)local_d8[0]) && (local_d0[0] != (undefined8 *******)0x0)) {
              free(local_d0[0]);
            }
            if ((5 < (int)local_b8[0]) && (local_b0[0] != (undefined8 *******)0x0)) {
              free(local_b0[0]);
            }
            if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 *******)0x0)) {
              free(local_90[0]);
            }
            uVar6 = 0;
            *(undefined1 *)(param_4 + 0x92) = 0;
            if (*(long *)(lVar5 + 0x28) == local_78) {
              return;
            }
          }
          else if (*(long *)(lVar5 + 0x28) == local_78) {
            return;
          }
          goto LAB_002b809c;
        }
        if (param_5 == 0) {
          local_98[0] = 0;
        }
        else {
          puVar10 = *(uint **)(param_5 + 0x10);
          uVar4 = *puVar10;
          local_98[0] = uVar4;
          if ((int)uVar4 < 6) {
            pppppppuVar7 = local_90;
          }
          else {
            pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
            local_90[0] = pppppppuVar7;
          }
          memcpy(pppppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
        }
        puVar10 = *(uint **)(param_6 + 0x10);
        uVar4 = *puVar10;
        local_b8[0] = uVar4;
        if ((int)uVar4 < 6) {
          pppppppuVar7 = local_b0;
        }
        else {
          pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
          local_b0[0] = pppppppuVar7;
        }
        memcpy(pppppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
        if (param_7 == 0) {
          uVar6 = 0;
          local_d8[0] = 0;
        }
        else {
          puVar10 = *(uint **)(param_7 + 0x10);
          uVar4 = *puVar10;
          local_d8[0] = uVar4;
          if ((int)uVar4 < 6) {
            pppppppuVar7 = local_d0;
          }
          else {
            pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
            local_d0[0] = pppppppuVar7;
          }
          memcpy(pppppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
          uVar6 = *(undefined8 *)(param_7 + 8);
        }
        if (param_9 == 0) {
          uVar22 = 0;
          local_f8[0] = 0;
        }
        else {
          puVar10 = *(uint **)(param_9 + 0x10);
          uVar4 = *puVar10;
          local_f8[0] = uVar4;
          if ((int)uVar4 < 6) {
            pppppppuVar7 = local_f0;
          }
          else {
            pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
            local_f0[0] = pppppppuVar7;
          }
          memcpy(pppppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
          uVar22 = *(undefined8 *)(param_9 + 8);
        }
        if (param_8 == 0) {
          local_118[0] = 0;
        }
        else {
          puVar10 = *(uint **)(param_8 + 0x10);
          uVar4 = *puVar10;
          local_118[0] = uVar4;
          if ((int)uVar4 < 6) {
            pppppppuVar7 = local_110;
          }
          else {
            pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
            local_110[0] = pppppppuVar7;
          }
          memcpy(pppppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
        }
        FUN_002acc18(local_188,lVar19,local_98,local_1a0,local_b8,uVar23,local_d8,uVar6,local_f8,
                     uVar22,local_118,uVar16,*plVar18 + 4,local_1b8);
        if ((5 < (int)local_118[0]) && (local_110[0] != (undefined8 *******)0x0)) {
          free(local_110[0]);
        }
        if ((5 < (int)local_f8[0]) && (local_f0[0] != (undefined8 *******)0x0)) {
          free(local_f0[0]);
        }
        if ((5 < (int)local_d8[0]) && (local_d0[0] != (undefined8 *******)0x0)) {
          free(local_d0[0]);
        }
        if ((5 < (int)local_b8[0]) && (local_b0[0] != (undefined8 *******)0x0)) {
          free(local_b0[0]);
        }
        if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 *******)0x0)) {
          free(local_90[0]);
        }
        uVar6 = 0;
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
LAB_002b809c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}

