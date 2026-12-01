// rea decompile_all
// name: FUN_003eea5c
// address: 0x3eea5c
// body: available
// range: 0x3eea5c-0x3eed2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003eea5c(long param_1,int param_2,long param_3,ulong param_4,ulong param_5,ulong param_6,
            ulong param_7,long param_8,undefined8 param_9,uint param_10,uint param_11,code *param_12
            ,undefined8 *param_13,ulong param_14)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  if (*(int *)(param_1 + 0x1a0) != param_2) {
    return 2;
  }
  *(undefined4 *)(param_1 + 0x390) = 0;
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if (param_4 == 0) {
    return 2;
  }
  if (param_5 == 0) {
    return 2;
  }
  uVar7 = param_5;
  if (param_5 <= param_4) {
    uVar7 = param_4;
  }
  if (uVar7 >> 0x18 == 0) {
    if (param_6 == 0) {
      return 2;
    }
    if (param_7 == 0) {
      return 2;
    }
    uVar7 = param_7;
    if (param_7 <= param_6) {
      uVar7 = param_6;
    }
    if (uVar7 >> 0x18 == 0) {
      if (param_3 == 0) {
        uVar2 = 2;
      }
      else {
        uVar7 = param_7 * param_6;
        if (uVar7 != *(long *)(param_1 + 0x120) * *(long *)(param_1 + 0x118)) {
          lVar1 = (*DAT_004ae050)(DAT_004ae040,*(undefined8 *)(param_1 + 0x98),uVar7 * 0x20);
          if (lVar1 == 0) {
            return 6;
          }
          *(long *)(param_1 + 0x98) = lVar1;
          (*DAT_004ae068)(DAT_004ae040,*(undefined8 *)(param_1 + 0xc0));
          lVar1 = (*DAT_004ae060)(DAT_004ae040,0x10,uVar7 * 2 << ((ulong)param_11 & 0x3f));
          *(long *)(param_1 + 0xc0) = lVar1;
          if (lVar1 == 0) {
            return 6;
          }
        }
        uVar3 = (ulong)param_10;
        lVar1 = *(long *)(param_1 + 0x80) << (uVar3 & 0x3f);
        if ((((*(ulong *)(param_1 + 0x100) == param_4) && (*(ulong *)(param_1 + 0x108) == param_5))
            && (*(ulong *)(param_1 + 0x118) == param_6)) && (*(ulong *)(param_1 + 0x120) == param_7)
           ) {
          lVar4 = *(long *)(param_1 + 0x110);
        }
        else {
          (*param_12)(lVar1,param_4,param_5,param_6,param_7,param_8,*(undefined8 *)(param_1 + 0x98),
                      *(undefined8 *)(param_1 + 0xc0),(byte)(*(uint *)(param_1 + 0x158) >> 3) & 1,
                      (byte)(*(uint *)(param_1 + 0x158) >> 2) & 1);
          *(ulong *)(param_1 + 0x100) = param_4;
          *(ulong *)(param_1 + 0x108) = param_5;
          *(long *)(param_1 + 0x110) = param_8;
          *(ulong *)(param_1 + 0x118) = param_6;
          *(ulong *)(param_1 + 0x120) = param_7;
          lVar4 = param_8;
        }
        uVar6 = *param_13;
        *(long *)(param_1 + 0x2b0) = param_8 - lVar4;
        lVar4 = *(long *)(param_1 + 0xb0) << (uVar3 & 0x3f);
        *(long *)(param_1 + 0x2d0) = lVar4;
        *(undefined8 *)(param_1 + 0x2c8) = param_9;
        *(uint *)(param_1 + 0x2e0) = param_11 + 1;
        *(ulong *)(param_1 + 0x2b8) = param_5 * param_4 * lVar1;
        *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(param_1 + 0x98);
        *(undefined8 *)(param_1 + 0x2c0) = *(undefined8 *)(param_1 + 0xc0);
        *(long *)(param_1 + 0x2a0) = *(long *)(param_1 + 0x50) << (uVar3 & 0x3f);
        *(ulong *)(param_1 + 0x2d8) = uVar7 * lVar4;
        *(undefined8 *)(param_1 + 0x2e8) = uVar6;
        uVar3 = uVar7;
        if (1 < param_14) {
          param_14 = param_14 * 5;
          uVar5 = 0;
          if (param_14 != 0) {
            uVar5 = uVar7 / param_14;
          }
          if (uVar7 != uVar5 * param_14) {
            uVar5 = uVar5 + 1;
          }
          if (uVar5 < uVar7) {
            uVar5 = uVar5 * *(byte *)(param_13 + 1);
            uVar3 = 0;
            if (uVar5 != 0) {
              uVar3 = uVar7 / uVar5;
            }
            if (uVar7 != uVar3 * uVar5) {
              uVar3 = uVar3 + 1;
            }
            uVar3 = uVar3 * *(byte *)(param_13 + 1);
            if (uVar7 <= uVar3) {
              uVar3 = uVar7;
            }
          }
        }
        *(ulong *)(param_1 + 0x240) = uVar3;
        uVar2 = 1;
        *(long *)(param_1 + 0x210) = param_3;
        *(ulong *)(param_1 + 0x218) = uVar7;
        *(undefined4 *)(param_1 + 0x200) = 4;
        *(undefined1 **)(param_1 + 0x208) = &LAB_003f5240;
      }
      *(undefined4 *)(param_1 + 0x390) = uVar2;
      return 0;
    }
  }
  return 4;
}

