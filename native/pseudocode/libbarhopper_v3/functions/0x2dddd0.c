// rea decompile_all
// name: FUN_002dddd0
// address: 0x2dddd0
// body: available
// range: 0x2dddd0-0x2de03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dddd0(uint param_1,ulong param_2,undefined8 *param_3,long param_4)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  void *__dest;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar3 = 0;
  switch((int)param_2) {
  case 1:
    uVar1 = *(undefined4 *)param_3;
    uVar7 = CONCAT44(uVar1,uVar1);
    uVar8 = CONCAT44(uVar1,uVar1);
    if ((int)param_1 < 0x10) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      puVar4 = (undefined8 *)(param_4 + 0x20);
      do {
        uVar3 = uVar3 + 0x10;
        puVar4[-3] = uVar8;
        puVar4[-4] = uVar7;
        puVar4[-1] = uVar8;
        puVar4[-2] = uVar7;
        puVar4[1] = uVar8;
        *puVar4 = uVar7;
        puVar4[3] = uVar8;
        puVar4[2] = uVar7;
        puVar4 = puVar4 + 8;
      } while ((long)uVar3 <= (long)(int)(param_1 - 0x10));
    }
    if ((int)(param_1 - 4) < (int)uVar3) break;
    uVar5 = uVar3 & 0xffffffff;
    puVar4 = (undefined8 *)(param_4 + (uVar3 & 0xffffffff) * 4);
    do {
      uVar5 = uVar5 + 4;
      puVar4[1] = uVar8;
      *puVar4 = uVar7;
      puVar4 = puVar4 + 2;
    } while ((long)uVar5 <= (long)(int)(param_1 - 4));
    goto LAB_002ddf48;
  case 2:
    uVar8 = *param_3;
    uVar7 = *param_3;
    if ((int)param_1 < 8) {
      uVar3 = 0;
      if ((int)(param_1 - 2) < 0) break;
    }
    else {
      uVar3 = 0;
      puVar4 = (undefined8 *)(param_4 + 0x20);
      do {
        uVar3 = uVar3 + 8;
        puVar4[-3] = uVar8;
        puVar4[-4] = uVar7;
        puVar4[-1] = uVar8;
        puVar4[-2] = uVar7;
        puVar4[1] = uVar8;
        *puVar4 = uVar7;
        puVar4[3] = uVar8;
        puVar4[2] = uVar7;
        puVar4 = puVar4 + 8;
      } while ((long)uVar3 <= (long)(int)(param_1 - 8));
      if ((int)(param_1 - 2) < (int)uVar3) break;
    }
    uVar5 = uVar3 & 0xffffffff;
    puVar4 = (undefined8 *)(param_4 + (ulong)(uint)((int)uVar3 << 1) * 4);
    do {
      uVar5 = uVar5 + 2;
      puVar4[1] = uVar8;
      *puVar4 = uVar7;
      puVar4 = puVar4 + 2;
    } while ((long)uVar5 <= (long)(int)(param_1 - 2));
LAB_002ddf48:
    uVar3 = uVar5 & 0xffffffff;
    break;
  case 4:
    uVar8 = param_3[1];
    uVar7 = *param_3;
    if ((int)param_1 < 4) {
      uVar3 = 0;
      if (0 < (int)param_1) {
LAB_002ddf78:
        lVar6 = (ulong)param_1 - (uVar3 & 0xffffffff);
        uVar2 = (int)uVar3 << 2;
        do {
          uVar3 = (ulong)uVar2;
          lVar6 = lVar6 + -1;
          uVar2 = uVar2 + 4;
          puVar4 = (undefined8 *)(param_4 + uVar3 * 4);
          puVar4[1] = uVar8;
          *puVar4 = uVar7;
        } while (lVar6 != 0);
        return;
      }
    }
    else {
      uVar3 = 0;
      do {
        puVar4 = (undefined8 *)(param_4 + uVar3 * 0x10);
        uVar3 = uVar3 + 4;
        puVar4[1] = uVar8;
        *puVar4 = uVar7;
        puVar4[3] = uVar8;
        puVar4[2] = uVar7;
        puVar4[5] = uVar8;
        puVar4[4] = uVar7;
        puVar4[7] = uVar8;
        puVar4[6] = uVar7;
      } while ((long)uVar3 <= (long)(int)(param_1 - 4));
      if ((int)uVar3 < (int)param_1) goto LAB_002ddf78;
    }
    break;
  case 8:
    uVar8 = param_3[1];
    uVar7 = *param_3;
    uVar10 = param_3[3];
    uVar9 = param_3[2];
    if ((int)param_1 < 2) {
      uVar3 = 0;
      if (0 < (int)param_1) {
LAB_002ddfc8:
        lVar6 = (ulong)param_1 - (uVar3 & 0xffffffff);
        uVar2 = (int)uVar3 << 3;
        do {
          puVar4 = (undefined8 *)(param_4 + (ulong)uVar2 * 4);
          lVar6 = lVar6 + -1;
          uVar2 = uVar2 + 8;
          puVar4[1] = uVar8;
          *puVar4 = uVar7;
          puVar4[3] = uVar10;
          puVar4[2] = uVar9;
        } while (lVar6 != 0);
        return;
      }
    }
    else {
      uVar3 = 0;
      puVar4 = (undefined8 *)(param_4 + 0x20);
      do {
        uVar3 = uVar3 + 2;
        puVar4[-3] = uVar8;
        puVar4[-4] = uVar7;
        puVar4[-1] = uVar10;
        puVar4[-2] = uVar9;
        puVar4[1] = uVar8;
        *puVar4 = uVar7;
        puVar4[3] = uVar10;
        puVar4[2] = uVar9;
        puVar4 = puVar4 + 8;
      } while ((long)uVar3 <= (long)(int)(param_1 - 2));
      if ((int)uVar3 < (int)param_1) goto LAB_002ddfc8;
    }
    break;
  case 0x10:
    if (0 < (int)param_1) {
      uVar8 = param_3[1];
      uVar7 = *param_3;
      uVar10 = param_3[3];
      uVar9 = param_3[2];
      uVar12 = param_3[5];
      uVar11 = param_3[4];
      uVar14 = param_3[7];
      uVar13 = param_3[6];
      uVar3 = (ulong)param_1;
      puVar4 = (undefined8 *)(param_4 + 0x20);
      do {
        puVar4[-3] = uVar8;
        puVar4[-4] = uVar7;
        puVar4[-1] = uVar10;
        puVar4[-2] = uVar9;
        puVar4[1] = uVar12;
        *puVar4 = uVar11;
        puVar4[3] = uVar14;
        puVar4[2] = uVar13;
        uVar3 = uVar3 - 1;
        puVar4 = puVar4 + 8;
      } while (uVar3 != 0);
      return;
    }
    uVar3 = 0;
  }
  if ((int)uVar3 < (int)param_1) {
    uVar5 = -(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2;
    __dest = (void *)(param_4 + (long)(int)param_2 * (uVar3 & 0xffffffff) * 4);
    lVar6 = (ulong)param_1 - (uVar3 & 0xffffffff);
    do {
      memcpy(__dest,param_3,uVar5);
      lVar6 = lVar6 + -1;
      __dest = (void *)((long)__dest + uVar5);
    } while (lVar6 != 0);
  }
  return;
}

