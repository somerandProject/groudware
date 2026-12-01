// rea decompile_all
// name: FUN_0046f988
// address: 0x46f988
// body: available
// range: 0x46f988-0x46fceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0046f988(int param_1,uint param_2,undefined1 *param_3,long *param_4,int *param_5,int param_6,
            byte *param_7,long param_8,undefined8 *param_9,int *param_10)

{
  ulong uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  
  puVar4 = (undefined1 *)*param_4;
  if (puVar4 == param_3) {
    if (param_10[0x18] == param_1) {
      uVar3 = 0x2b;
LAB_0046fa28:
      *param_4 = (long)(param_3 + 1);
      *param_3 = uVar3;
      *param_5 = 0;
      return 0;
    }
    if (param_10[0x19] == param_1) {
      uVar3 = 0x2d;
      goto LAB_0046fa28;
    }
  }
  uVar1 = (ulong)(*param_7 >> 1);
  if ((*param_7 & 1) != 0) {
    uVar1 = *(ulong *)(param_7 + 8);
  }
  if ((param_1 == param_6) && (uVar1 != 0)) {
    piVar5 = (int *)*param_9;
    if ((long)piVar5 - param_8 < 0xa0) {
      iVar2 = *param_5;
      *param_9 = piVar5 + 1;
      *piVar5 = iVar2;
      *param_5 = 0;
      return 0;
    }
    return 0;
  }
  piVar5 = param_10 + 0x1a;
  if (*param_10 == param_1) {
    lVar7 = 0;
LAB_0046fc38:
    piVar5 = param_10 + lVar7;
  }
  else {
    if (param_10[1] == param_1) {
      lVar7 = 1;
      goto LAB_0046fc38;
    }
    if (param_10[2] == param_1) {
      lVar7 = 2;
      goto LAB_0046fc38;
    }
    if (param_10[3] == param_1) {
      lVar7 = 3;
      goto LAB_0046fc38;
    }
    if (param_10[4] == param_1) {
      lVar7 = 4;
      goto LAB_0046fc38;
    }
    if (param_10[5] == param_1) {
      lVar7 = 5;
      goto LAB_0046fc38;
    }
    if (param_10[6] == param_1) {
      lVar7 = 6;
      goto LAB_0046fc38;
    }
    if (param_10[7] == param_1) {
      lVar7 = 7;
      goto LAB_0046fc38;
    }
    if (param_10[8] == param_1) {
      lVar7 = 8;
      goto LAB_0046fc38;
    }
    if (param_10[9] == param_1) {
      lVar7 = 9;
      goto LAB_0046fc38;
    }
    if (param_10[10] == param_1) {
      lVar7 = 10;
      goto LAB_0046fc38;
    }
    if (param_10[0xb] == param_1) {
      lVar7 = 0xb;
      goto LAB_0046fc38;
    }
    if (param_10[0xc] == param_1) {
      lVar7 = 0xc;
      goto LAB_0046fc38;
    }
    if (param_10[0xd] == param_1) {
      lVar7 = 0xd;
      goto LAB_0046fc38;
    }
    if (param_10[0xe] == param_1) {
      lVar7 = 0xe;
      goto LAB_0046fc38;
    }
    if (param_10[0xf] == param_1) {
      lVar7 = 0xf;
      goto LAB_0046fc38;
    }
    if (param_10[0x10] == param_1) {
      lVar7 = 0x10;
      goto LAB_0046fc38;
    }
    if (param_10[0x11] == param_1) {
      lVar7 = 0x11;
      goto LAB_0046fc38;
    }
    if (param_10[0x12] == param_1) {
      lVar7 = 0x12;
      goto LAB_0046fc38;
    }
    if (param_10[0x13] == param_1) {
      lVar7 = 0x13;
      goto LAB_0046fc38;
    }
    if (param_10[0x14] == param_1) {
      lVar7 = 0x14;
      goto LAB_0046fc38;
    }
    if (param_10[0x15] == param_1) {
      lVar7 = 0x15;
      goto LAB_0046fc38;
    }
    if (param_10[0x16] == param_1) {
      lVar7 = 0x16;
      goto LAB_0046fc38;
    }
    if (param_10[0x17] == param_1) {
      lVar7 = 0x17;
      goto LAB_0046fc38;
    }
    if (param_10[0x18] == param_1) {
      lVar7 = 0x18;
      goto LAB_0046fc38;
    }
    if (param_10[0x19] == param_1) {
      lVar7 = 0x19;
      goto LAB_0046fc38;
    }
  }
  lVar7 = (long)piVar5 - (long)param_10;
  if (lVar7 < 0x5d) {
    lVar6 = lVar7 >> 2;
    if (param_2 != 8) {
      if (param_2 == 0x10) {
        if (0x57 < lVar7) {
          if (puVar4 == param_3) {
            return 0xffffffff;
          }
          if (2 < (long)puVar4 - (long)param_3) {
            return 0xffffffff;
          }
          if (puVar4[-1] == '0') {
            *param_5 = 0;
            uVar3 = (&DAT_001493d4)[lVar6];
            *param_4 = (long)(puVar4 + 1);
            *puVar4 = uVar3;
            return 0;
          }
          return 0xffffffff;
        }
        goto LAB_0046fc80;
      }
      if (param_2 != 10) goto LAB_0046fc80;
    }
    if (lVar6 < (long)(ulong)param_2) {
LAB_0046fc80:
      uVar3 = (&DAT_001493d4)[lVar6];
      *param_4 = (long)(puVar4 + 1);
      *puVar4 = uVar3;
      *param_5 = *param_5 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}

