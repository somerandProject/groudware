// rea decompile_all
// name: FUN_00428fdc
// address: 0x428fdc
// body: available
// range: 0x428fdc-0x42923b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00428fdc(long param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  switch(*(int *)(param_1 + 4)) {
  case 2:
    if (*(char *)(param_1 + 0xc) != '\0') {
      iVar1 = *(int *)(param_1 + 0xc);
      if (iVar1 != 0x4d534d) {
        if (*(int *)(param_1 + 8) == 0x2324) {
          if (iVar1 != 0x4f5250) {
            return;
          }
          *(undefined2 *)(param_1 + 0xf) = 0x412d;
          uVar2 = 0x42;
          if (0x2165ff < param_3) {
            uVar2 = 0x43;
          }
          *(undefined1 *)(param_1 + 0x11) = uVar2;
          return;
        }
        if (*(int *)(param_1 + 8) != 0x2310) {
          return;
        }
        if (iVar1 == 0x4753) {
          *(undefined2 *)(param_1 + 0xc) = 0x5250;
          *(undefined1 *)(param_1 + 0xe) = 0x4f;
          return;
        }
        return;
      }
      goto LAB_0042909c;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 < 0x22e9) {
      if (iVar1 == 0x2018) {
        uVar3 = 0x22d4;
LAB_00429234:
        *(undefined4 *)(param_1 + 8) = uVar3;
        return;
      }
      if (iVar1 != 0x22d4) {
        return;
      }
      if (param_2 == 4) {
        return;
      }
      if (param_2 == 8) {
        uVar3 = 0x22eb;
        goto LAB_00429234;
      }
    }
    else if (iVar1 == 0x22e9) {
      if (param_2 == 8) {
        return;
      }
      if (param_2 == 4) {
        uVar3 = 0x22d5;
        goto LAB_00429234;
      }
    }
    else if (iVar1 == 0x2300) {
      if (param_2 == 2) {
        return;
      }
      if (param_2 == 4) {
        *(undefined8 *)(param_1 + 4) = 0x1f8000000003;
        return;
      }
    }
    else {
      if (iVar1 != 0x2324) {
        return;
      }
      if (param_2 == 4) {
        return;
      }
      if (param_2 == 8) {
        uVar3 = 0x2322;
        goto LAB_00429234;
      }
    }
    break;
  case 3:
    if (*(int *)(param_1 + 0xc) != 0x515041) {
      return;
    }
LAB_0042909c:
    *(undefined2 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
    return;
  case 4:
    goto switchD_00429000_caseD_4;
  case 5:
    if ((*(int *)(param_1 + 8) == 0x1a60) && (param_2 != 8)) {
      if (param_2 == 4) {
        *(undefined4 *)(param_1 + 8) = 0x1a4c;
      }
      else {
        *(undefined4 *)(param_1 + 8) = 0;
      }
    }
    if (*(char *)(param_1 + 0xc) != 'T') {
      return;
    }
    if ((*(int *)(param_1 + 0xd) != 0x4f425552) && (*(int *)(param_1 + 0xd) != 0x4f425255)) {
      return;
    }
    if (*(char *)(param_1 + 0x11) == '\0') {
      *(undefined4 *)(param_1 + 0xd) = 0;
      return;
    }
    return;
  case 6:
    if (*(int *)(param_1 + 8) != 0x1d9c) {
      return;
    }
    if (param_2 == 8) {
      return;
    }
    if (param_2 == 4) {
      uVar3 = 0x1d9a;
      goto LAB_00429234;
    }
    break;
  default:
    if (*(int *)(param_1 + 4) != 0x19) {
      return;
    }
    if (*(int *)(param_1 + 8) != 0xcd8) {
      return;
    }
    if (param_2 == 4) {
      return;
    }
    if (param_2 == 6) {
      uVar3 = 0xd47;
      goto LAB_00429234;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
switchD_00429000_caseD_4:
  return;
}

