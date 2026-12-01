// rea decompile_all
// name: FUN_002e7ad0
// address: 0x2e7ad0
// body: available
// range: 0x2e7ad0-0x2e802b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e8028 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e7ad0(long param_1,undefined8 param_2,long param_3,undefined8 *param_4,long param_5,
                 long param_6,long param_7,long param_8)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 ****ppppuVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  long *plVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  long local_180;
  undefined1 local_158 [2];
  undefined2 local_156;
  undefined2 local_154;
  undefined2 local_14e;
  undefined2 local_14c;
  undefined2 local_14a;
  undefined2 local_148;
  undefined2 local_146;
  undefined4 local_140;
  undefined4 local_128;
  undefined4 uStack_124;
  long local_110;
  long local_108;
  long local_100;
  uint local_f8 [2];
  undefined8 ****local_f0 [3];
  uint local_d8 [2];
  undefined8 ****local_d0 [3];
  uint local_b8 [2];
  undefined8 ****local_b0 [3];
  uint local_98 [2];
  undefined8 ****local_90 [3];
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  uVar4 = *(int *)(param_3 + 0x10) - 1;
  if (uVar4 < 3) {
    uVar9 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
    uVar24 = *(undefined4 *)(&DAT_00146540 + uVar9);
    uVar23 = *(undefined4 *)(&DAT_0014654c + uVar9);
    puVar10 = *(uint **)(param_5 + 0x10);
    uVar4 = puVar10[1];
  }
  else {
    uVar23 = 0x7f7fffff;
    uVar24 = 0xff7fffff;
    puVar10 = *(uint **)(param_5 + 0x10);
    uVar4 = puVar10[1];
  }
  if (uVar4 == 0) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/depthwise_conv.cc",0x1cf,"batch_size != 0");
    uVar6 = 1;
    goto LAB_002e7ff4;
  }
  lVar13 = (long)(int)uVar4;
  uVar3 = *puVar10;
  if ((int)uVar3 < 1) {
    lVar19 = 1;
  }
  else {
    lVar19 = lVar13;
    if (uVar3 != 1) {
      uVar9 = (ulong)uVar3 - 1;
      if (uVar9 < 2) {
        uVar11 = 1;
      }
      else {
        uVar11 = uVar9 | 1;
        puVar12 = puVar10 + 3;
        lVar19 = 1;
        lVar16 = lVar13;
        uVar14 = uVar9 & 0xfffffffffffffffe;
        do {
          puVar1 = puVar12 + -1;
          uVar2 = *puVar12;
          uVar14 = uVar14 - 2;
          puVar12 = puVar12 + 2;
          lVar16 = lVar16 * (int)*puVar1;
          lVar19 = lVar19 * (int)uVar2;
        } while (uVar14 != 0);
        lVar19 = lVar19 * lVar16;
        if (uVar9 == (uVar9 & 0xfffffffffffffffe)) goto LAB_002e7c34;
      }
      puVar10 = puVar10 + uVar11;
      lVar16 = uVar3 - uVar11;
      do {
        puVar10 = puVar10 + 1;
        lVar16 = lVar16 + -1;
        lVar19 = lVar19 * (int)*puVar10;
      } while (lVar16 != 0);
    }
  }
LAB_002e7c34:
  uVar6 = FUN_003d935c(param_1,param_2,*(undefined4 *)((long)param_4 + 0x5c),&local_100);
  if ((int)uVar6 == 0) {
    lVar16 = *(long *)(local_100 + 8);
    uVar6 = FUN_003d935c(param_1,param_2,*(undefined4 *)(param_4 + 0xc),&local_108);
    if ((int)uVar6 == 0) {
      if (local_108 == 0) {
        lVar17 = 0;
      }
      else {
        lVar17 = *(long *)(local_108 + 8);
      }
      uVar6 = FUN_003d935c(param_1,param_2,*(undefined4 *)((long)param_4 + 100),&local_110);
      if ((int)uVar6 == 0) {
        if (local_110 == 0) {
          local_180 = 0;
        }
        else {
          local_180 = *(long *)(local_110 + 8);
        }
        if (0 < (int)uVar4) {
          uVar9 = 0;
          if (lVar13 != 0) {
            uVar9 = lVar19 / lVar13;
          }
          if (param_5 == 0) {
            lVar18 = 0;
            uVar14 = (ulong)uVar4;
            lVar13 = lVar17;
            lVar20 = lVar16;
            lVar19 = local_180;
            do {
              thunk_FUN_003cb424(lVar18,uVar9 & 0xffffffff,lVar20,lVar13,lVar19);
              lVar13 = lVar13 + 4;
              lVar19 = lVar19 + 4;
              uVar14 = uVar14 - 1;
              lVar18 = lVar18 + (-((uVar9 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 |
                                (uVar9 & 0xffffffff) << 2);
              lVar20 = lVar20 + (int)uVar9;
            } while (uVar14 != 0);
          }
          else {
            lVar18 = 0;
            uVar14 = (ulong)uVar4;
            lVar19 = lVar17;
            lVar13 = local_180;
            do {
              thunk_FUN_003cb424(*(long *)(param_5 + 8) + (lVar18 >> 0x1e),uVar9 & 0xffffffff,
                                 lVar16 + (lVar18 >> 0x20),lVar19,lVar13);
              lVar18 = lVar18 + (uVar9 << 0x20);
              lVar13 = lVar13 + 4;
              uVar14 = uVar14 - 1;
              lVar19 = lVar19 + 4;
            } while (uVar14 != 0);
          }
        }
        local_158[0] = 1;
        local_156 = (undefined2)*param_4;
        local_154 = (undefined2)((ulong)*param_4 >> 0x20);
        local_14e = (undefined2)*(undefined8 *)(param_3 + 4);
        local_14c = (undefined2)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
        local_14a = (undefined2)*(undefined8 *)(param_3 + 0x14);
        local_148 = (undefined2)((ulong)*(undefined8 *)(param_3 + 0x14) >> 0x20);
        local_140 = 0;
        local_146 = (undefined2)*(undefined4 *)(param_3 + 0xc);
        local_128 = uVar24;
        uStack_124 = uVar23;
        if (*(int *)(param_6 + 0x50) == 0) {
          (**(code **)(param_1 + 0x28))
                    (param_1,"%s:%d %s was not true.",
                     "third_party/tensorflow/lite/kernels/depthwise_conv.cc",0x1f6,
                     "filter->quantization.type != kTfLiteNoQuantization");
          uVar6 = 1;
        }
        else {
          plVar22 = *(long **)(param_6 + 0x58);
          if (param_5 == 0) {
            local_98[0] = 0;
          }
          else {
            puVar10 = *(uint **)(param_5 + 0x10);
            uVar4 = *puVar10;
            local_98[0] = uVar4;
            if ((int)uVar4 < 6) {
              ppppuVar7 = local_90;
            }
            else {
              ppppuVar7 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar4 << 2);
              local_90[0] = ppppuVar7;
            }
            memcpy(ppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
          }
          puVar10 = *(uint **)(param_6 + 0x10);
          uVar4 = *puVar10;
          local_b8[0] = uVar4;
          if ((int)uVar4 < 6) {
            ppppuVar7 = local_b0;
          }
          else {
            ppppuVar7 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar4 << 2);
            local_b0[0] = ppppuVar7;
          }
          memcpy(ppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
          uVar6 = *(undefined8 *)(param_6 + 8);
          if (param_7 == 0) {
            uVar15 = 0;
            local_d8[0] = 0;
          }
          else {
            puVar10 = *(uint **)(param_7 + 0x10);
            uVar4 = *puVar10;
            local_d8[0] = uVar4;
            if ((int)uVar4 < 6) {
              ppppuVar7 = local_d0;
            }
            else {
              ppppuVar7 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar4 << 2);
              local_d0[0] = ppppuVar7;
            }
            memcpy(ppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
            uVar15 = *(undefined8 *)(param_7 + 8);
          }
          if (param_8 == 0) {
            uVar21 = 0;
            local_f8[0] = 0;
          }
          else {
            puVar10 = *(uint **)(param_8 + 0x10);
            uVar4 = *puVar10;
            local_f8[0] = uVar4;
            if ((int)uVar4 < 6) {
              ppppuVar7 = local_f0;
            }
            else {
              ppppuVar7 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar4 << 2);
              local_f0[0] = ppppuVar7;
            }
            memcpy(ppppuVar7,puVar10 + 1,(long)(int)uVar4 << 2);
            uVar21 = *(undefined8 *)(param_8 + 8);
          }
          lVar13 = *plVar22;
          uVar8 = FUN_003cd23c(param_1);
          FUN_002cb13c(local_158,lVar17,local_98,lVar16,local_b8,uVar6,local_d8,uVar15,local_f8,
                       uVar21,lVar13 + 4,local_180,uVar8);
          if ((5 < (int)local_f8[0]) && (local_f0[0] != (undefined8 ****)0x0)) {
            free(local_f0[0]);
          }
          if ((5 < (int)local_d8[0]) && (local_d0[0] != (undefined8 ****)0x0)) {
            free(local_d0[0]);
          }
          if ((5 < (int)local_b8[0]) && (local_b0[0] != (undefined8 ****)0x0)) {
            free(local_b0[0]);
          }
          if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 ****)0x0)) {
            free(local_90[0]);
          }
          uVar6 = 0;
        }
      }
    }
  }
LAB_002e7ff4:
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

