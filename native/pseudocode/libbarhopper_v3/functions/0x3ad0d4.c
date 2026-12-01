// rea decompile_all
// name: FUN_003ad0d4
// address: 0x3ad0d4
// body: available
// range: 0x3ad0d4-0x3adfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3adfa8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003ad0d4(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
            long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
            long param_13,long param_14,long param_15,long param_16,long param_17,long param_18,
            long param_19,long param_20,long param_21,undefined8 param_22,undefined8 param_23,
            byte param_24,byte param_25,undefined4 *param_26,undefined8 param_27,long param_28)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  ulong uVar14;
  uint local_32c;
  ulong local_320;
  undefined4 local_1ec;
  undefined4 local_1e4;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined8 local_1a8;
  undefined4 local_19c;
  undefined8 local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  puVar7 = *(uint **)(param_1 + 0x10);
  uVar4 = *puVar7;
  if ((uVar4 & 0xfffffffe) != 2) {
    fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"%s\n",
            "input->dims->size >= 2 && input->dims->size <= 3");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar1 = puVar7 + 1;
  uVar5 = puVar1[uVar4 - 1];
  if (uVar4 == 2) {
    local_32c = 1;
    puVar7 = puVar1;
  }
  else {
    bVar6 = (param_25 & 1) == 0;
    lVar3 = 4;
    if (bVar6) {
      lVar3 = 8;
    }
    local_32c = *(uint *)((long)puVar7 + lVar3);
    puVar7 = puVar7 + 2;
    if (bVar6) {
      puVar7 = puVar1;
    }
  }
  uVar4 = *puVar7;
  if ((param_25 & 1) == 0) {
    if (0 < (int)uVar4) {
      local_320 = 0;
      do {
        if (0 < (int)local_32c) {
          iVar8 = 0;
          iVar13 = local_32c - 1;
          do {
            iVar2 = iVar8;
            if ((param_24 & 1) == 0) {
              iVar2 = iVar13;
            }
            if (param_28 == 0) {
              if (param_2 != 0) goto LAB_003adbcc;
LAB_003adc4c:
              local_78 = 0;
              if (param_3 != 0) goto LAB_003adbd8;
LAB_003adc54:
              local_80 = 0;
              if (param_4 != 0) goto LAB_003adbe8;
LAB_003adc60:
              local_88 = 0;
              if (param_6 != 0) goto LAB_003adbf4;
LAB_003adc68:
              local_90 = 0;
              if (param_7 != 0) goto LAB_003adc00;
LAB_003adc70:
              local_98 = 0;
              if (param_8 != 0) goto LAB_003adc0c;
LAB_003adc78:
              local_a0 = 0;
              if (param_10 != 0) goto LAB_003adc1c;
LAB_003adc84:
              local_b0 = 0;
              if (param_11 != 0) goto LAB_003adc28;
LAB_003adc8c:
              local_b8 = 0;
              if (param_12 != 0) goto LAB_003adc34;
LAB_003adc94:
              local_c0 = 0;
            }
            else {
              if (param_2 == 0) goto LAB_003adc4c;
LAB_003adbcc:
              local_78 = *(undefined8 *)(param_2 + 8);
              if (param_3 == 0) goto LAB_003adc54;
LAB_003adbd8:
              local_80 = *(undefined8 *)(param_3 + 8);
              if (param_4 == 0) goto LAB_003adc60;
LAB_003adbe8:
              local_88 = *(undefined8 *)(param_4 + 8);
              if (param_6 == 0) goto LAB_003adc68;
LAB_003adbf4:
              local_90 = *(undefined8 *)(param_6 + 8);
              if (param_7 == 0) goto LAB_003adc70;
LAB_003adc00:
              local_98 = *(undefined8 *)(param_7 + 8);
              if (param_8 == 0) goto LAB_003adc78;
LAB_003adc0c:
              local_a0 = *(undefined8 *)(param_8 + 8);
              if (param_10 == 0) goto LAB_003adc84;
LAB_003adc1c:
              local_b0 = *(undefined8 *)(param_10 + 8);
              if (param_11 == 0) goto LAB_003adc8c;
LAB_003adc28:
              local_b8 = *(undefined8 *)(param_11 + 8);
              if (param_12 == 0) goto LAB_003adc94;
LAB_003adc34:
              local_c0 = *(undefined8 *)(param_12 + 8);
            }
            if (param_21 == 0) {
              local_c8 = 0;
            }
            else {
              local_c8 = *(undefined8 *)(param_21 + 8);
            }
            if (param_13 == 0) {
              local_d0 = 0;
            }
            else {
              local_d0 = *(undefined8 *)(param_13 + 8);
            }
            if (param_14 == 0) {
              local_d8 = 0;
              uVar12 = param_26[0x1c];
              local_1d8._0_4_ = param_26[0x1d];
              if (param_15 != 0) goto LAB_003addb4;
LAB_003ade14:
              local_e0 = 0;
              uVar11 = param_26[0x1e];
              local_1e4 = param_26[0x1f];
              if (param_16 != 0) goto LAB_003addc8;
LAB_003ade24:
              local_e8 = 0;
              uVar10 = param_26[0x20];
              local_1ec = param_26[0x21];
              if (param_17 != 0) goto LAB_003adddc;
LAB_003ade34:
              local_f0 = 0;
              if (param_18 != 0) goto LAB_003addec;
LAB_003ade40:
              local_f8 = 0;
              if (param_19 != 0) goto LAB_003addf8;
LAB_003ade48:
              local_100 = 0;
            }
            else {
              local_d8 = *(undefined8 *)(param_14 + 8);
              uVar12 = param_26[0x1c];
              local_1d8._0_4_ = param_26[0x1d];
              if (param_15 == 0) goto LAB_003ade14;
LAB_003addb4:
              local_e0 = *(undefined8 *)(param_15 + 8);
              uVar11 = param_26[0x1e];
              local_1e4 = param_26[0x1f];
              if (param_16 == 0) goto LAB_003ade24;
LAB_003addc8:
              local_e8 = *(undefined8 *)(param_16 + 8);
              uVar10 = param_26[0x20];
              local_1ec = param_26[0x21];
              if (param_17 == 0) goto LAB_003ade34;
LAB_003adddc:
              local_f0 = *(undefined8 *)(param_17 + 8);
              if (param_18 == 0) goto LAB_003ade40;
LAB_003addec:
              local_f8 = *(undefined8 *)(param_18 + 8);
              if (param_19 == 0) goto LAB_003ade48;
LAB_003addf8:
              local_100 = *(undefined8 *)(param_19 + 8);
            }
            if (param_20 == 0) {
              local_108 = 0;
            }
            else {
              local_108 = *(undefined8 *)(param_20 + 8);
            }
            FUN_003adfac(*(long *)(param_1 + 8) +
                         (long)(int)((iVar2 + local_32c * (int)local_320) * uVar5),local_78,
                         *param_26,param_26[1],local_80,param_26[6],param_26[7],local_88,
                         param_26[0xc],param_26[0xd],*(undefined8 *)(param_5 + 8),param_26[0x10],
                         param_26[0x11],local_90,param_26[2],param_26[3],local_98,param_26[8],
                         param_26[9],local_a0,param_26[0xe],param_26[0xf],
                         *(undefined8 *)(param_9 + 8),param_26[0x12],param_26[0x13],local_b0,
                         param_26[4],param_26[5],local_b8,param_26[10],param_26[0xb],local_c0,
                         param_26[0x14],param_26[0x15],local_c8,param_26[0x16],param_26[0x17],
                         param_26[0x23],param_26[0x18],param_26[0x19],local_d0,param_26[0x1a],
                         param_26[0x1b],local_d8,uVar12,(undefined4)local_1d8,local_e0,uVar11,
                         local_1e4,local_e8,uVar10,local_1ec,local_f0,local_f8,local_100,local_108,
                         *(undefined2 *)(param_26 + 0x22),*(undefined1 *)((long)param_26 + 0x8a),
                         param_26[0x24],param_26[0x25],param_26[0x26],param_26[0x27],param_26[0x28],
                         *(undefined8 *)(param_26 + 0x2a),*(undefined8 *)(param_26 + 0x2c),
                         *(undefined8 *)(param_26 + 0x2e),*(undefined8 *)(param_26 + 0x30),
                         *(undefined8 *)(param_26 + 0x32),*(undefined8 *)(param_26 + 0x34),
                         *(undefined8 *)(param_26 + 0x36));
            iVar13 = iVar13 + -1;
            iVar8 = iVar8 + 1;
          } while (iVar13 != -1);
        }
        local_320 = local_320 + 1;
      } while (local_320 != uVar4);
    }
  }
  else if (0 < (int)local_32c) {
    iVar8 = 0;
    uVar14 = (ulong)local_32c;
    do {
      if (param_2 == 0) {
        local_88 = 0;
        if (param_3 != 0) goto LAB_003ad540;
LAB_003ad5bc:
        local_90 = 0;
        if (param_4 != 0) goto LAB_003ad550;
LAB_003ad5c8:
        local_98 = 0;
        if (param_6 != 0) goto LAB_003ad55c;
LAB_003ad5d0:
        local_a0 = 0;
        if (param_7 != 0) goto LAB_003ad568;
LAB_003ad5d8:
        local_a8 = 0;
        if (param_8 != 0) goto LAB_003ad574;
LAB_003ad5e0:
        local_b0 = 0;
        if (param_10 != 0) goto LAB_003ad584;
LAB_003ad5ec:
        local_b8 = 0;
        if (param_11 != 0) goto LAB_003ad590;
LAB_003ad5f4:
        local_c0 = 0;
        if (param_12 != 0) goto LAB_003ad59c;
LAB_003ad5fc:
        local_148 = 0;
        if (param_21 != 0) goto LAB_003ad5a8;
LAB_003ad604:
        local_150 = 0;
      }
      else {
        local_88 = *(undefined8 *)(param_2 + 8);
        if (param_3 == 0) goto LAB_003ad5bc;
LAB_003ad540:
        local_90 = *(undefined8 *)(param_3 + 8);
        if (param_4 == 0) goto LAB_003ad5c8;
LAB_003ad550:
        local_98 = *(undefined8 *)(param_4 + 8);
        if (param_6 == 0) goto LAB_003ad5d0;
LAB_003ad55c:
        local_a0 = *(undefined8 *)(param_6 + 8);
        if (param_7 == 0) goto LAB_003ad5d8;
LAB_003ad568:
        local_a8 = *(undefined8 *)(param_7 + 8);
        if (param_8 == 0) goto LAB_003ad5e0;
LAB_003ad574:
        local_b0 = *(undefined8 *)(param_8 + 8);
        if (param_10 == 0) goto LAB_003ad5ec;
LAB_003ad584:
        local_b8 = *(undefined8 *)(param_10 + 8);
        if (param_11 == 0) goto LAB_003ad5f4;
LAB_003ad590:
        local_c0 = *(undefined8 *)(param_11 + 8);
        if (param_12 == 0) goto LAB_003ad5fc;
LAB_003ad59c:
        local_148 = *(undefined8 *)(param_12 + 8);
        if (param_21 == 0) goto LAB_003ad604;
LAB_003ad5a8:
        local_150 = *(undefined8 *)(param_21 + 8);
      }
      if (param_13 == 0) {
        local_180 = 0;
        uVar12 = param_26[0x1a];
        local_188 = param_26[0x1b];
        if (param_14 != 0) goto LAB_003ad6c8;
LAB_003ad73c:
        local_190 = 0;
        uVar11 = param_26[0x1c];
        local_19c = param_26[0x1d];
        if (param_15 != 0) goto LAB_003ad6dc;
LAB_003ad74c:
        local_1a8 = 0;
        uVar10 = param_26[0x1e];
        local_1b0 = param_26[0x1f];
        if (param_16 != 0) goto LAB_003ad6f0;
LAB_003ad75c:
        local_1b8 = 0;
        uVar9 = param_26[0x20];
        local_1c0 = param_26[0x21];
        if (param_17 != 0) goto LAB_003ad704;
LAB_003ad76c:
        local_1c8 = 0;
        if (param_18 != 0) goto LAB_003ad714;
LAB_003ad778:
        local_1d0 = 0;
        if (param_19 != 0) goto LAB_003ad720;
LAB_003ad780:
        local_1d8 = 0;
      }
      else {
        local_180 = *(undefined8 *)(param_13 + 8);
        uVar12 = param_26[0x1a];
        local_188 = param_26[0x1b];
        if (param_14 == 0) goto LAB_003ad73c;
LAB_003ad6c8:
        local_190 = *(undefined8 *)(param_14 + 8);
        uVar11 = param_26[0x1c];
        local_19c = param_26[0x1d];
        if (param_15 == 0) goto LAB_003ad74c;
LAB_003ad6dc:
        local_1a8 = *(undefined8 *)(param_15 + 8);
        uVar10 = param_26[0x1e];
        local_1b0 = param_26[0x1f];
        if (param_16 == 0) goto LAB_003ad75c;
LAB_003ad6f0:
        local_1b8 = *(undefined8 *)(param_16 + 8);
        uVar9 = param_26[0x20];
        local_1c0 = param_26[0x21];
        if (param_17 == 0) goto LAB_003ad76c;
LAB_003ad704:
        local_1c8 = *(undefined8 *)(param_17 + 8);
        if (param_18 == 0) goto LAB_003ad778;
LAB_003ad714:
        local_1d0 = *(undefined8 *)(param_18 + 8);
        if (param_19 == 0) goto LAB_003ad780;
LAB_003ad720:
        local_1d8 = *(undefined8 *)(param_19 + 8);
      }
      if (param_20 == 0) {
        local_1e0 = 0;
      }
      else {
        local_1e0 = *(undefined8 *)(param_20 + 8);
      }
      FUN_003adfac(*(long *)(param_1 + 8) + (long)iVar8,local_88,*param_26,param_26[1],local_90,
                   param_26[6],param_26[7],local_98,param_26[0xc],param_26[0xd],
                   *(undefined8 *)(param_5 + 8),param_26[0x10],param_26[0x11],local_a0,param_26[2],
                   param_26[3],local_a8,param_26[8],param_26[9],local_b0,param_26[0xe],param_26[0xf]
                   ,*(undefined8 *)(param_9 + 8),param_26[0x12],param_26[0x13],local_b8,param_26[4],
                   param_26[5],local_c0,param_26[10],param_26[0xb],local_148,param_26[0x14],
                   param_26[0x15],local_150,param_26[0x16],param_26[0x17],param_26[0x23],
                   param_26[0x18],param_26[0x19],local_180,uVar12,local_188,local_190,uVar11,
                   local_19c,local_1a8,uVar10,local_1b0,local_1b8,uVar9,local_1c0,local_1c8,
                   local_1d0,local_1d8,local_1e0,*(undefined2 *)(param_26 + 0x22),
                   *(undefined1 *)((long)param_26 + 0x8a),param_26[0x24],param_26[0x25],
                   param_26[0x26],param_26[0x27],param_26[0x28],*(undefined8 *)(param_26 + 0x2a),
                   *(undefined8 *)(param_26 + 0x2c),*(undefined8 *)(param_26 + 0x2e),
                   *(undefined8 *)(param_26 + 0x30),*(undefined8 *)(param_26 + 0x32),
                   *(undefined8 *)(param_26 + 0x34),*(undefined8 *)(param_26 + 0x36));
      iVar8 = iVar8 + uVar4 * uVar5;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  return 0;
}

