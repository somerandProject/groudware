// rea decompile_all
// name: FUN_0042a384
// address: 0x42a384
// body: available
// range: 0x42a384-0x42a717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a384(uint param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = param_1 >> 0x18;
  if (uVar1 < 0x4e) {
    if (uVar1 == 0x41) {
      uVar1 = param_1 >> 4 & 0xfff;
      *param_2 = 3;
      switch(uVar1) {
      case 0xd01:
        uVar1 = 0x300332;
        break;
      case 0xd02:
      case 0xd0c:
        goto switchD_0042a47c_caseD_d02;
      case 0xd03:
        uVar1 = 0x300353;
        break;
      case 0xd04:
        uVar1 = 0x300335;
        break;
      case 0xd05:
        uVar1 = 0x300354;
        if ((param_1 & 0xf00000) != 0) {
          uVar1 = 0x300355;
        }
        break;
      case 0xd06:
        uVar1 = 0x300365;
        break;
      case 0xd07:
        uVar1 = 0x300357;
        break;
      case 0xd08:
        uVar1 = 0x300372;
        break;
      case 0xd09:
        uVar1 = 0x300373;
        break;
      case 0xd0a:
        uVar1 = 0x300375;
        break;
      case 0xd0b:
      case 0xd0e:
        uVar1 = 0x300376;
        break;
      case 0xd0d:
        uVar1 = 0x300376;
LAB_0042a6fc:
        uVar1 = uVar1 | 1;
        break;
      default:
        if (uVar1 == 0xd41) {
          uVar1 = 0x300378;
        }
        else {
          if (uVar1 != 0xd44) {
            return;
          }
          uVar1 = 0x300500;
        }
      }
    }
    else {
      if (uVar1 != 0x42) {
        if (uVar1 != 0x48) {
          return;
        }
        *param_2 = 0xf;
        if ((param_1 & 0xfff0) != 0xd400) {
          return;
        }
switchD_0042a50c_caseD_804:
        *param_2 = 3;
        *param_3 = 0x300376;
        return;
      }
      uVar1 = param_1 >> 4 & 0xfff;
      *param_2 = 0xd;
      if (uVar1 == 0x100) {
        uVar1 = 0xa00100;
        goto LAB_0042a6fc;
      }
      if (uVar1 != 0xf) {
        return;
      }
      uVar1 = 0xa00100;
    }
  }
  else if (uVar1 == 0x4e) {
    uVar1 = param_1 >> 4 & 0xfff;
    *param_2 = 7;
    if (uVar1 == 4) {
      uVar1 = 0x500100;
LAB_0042a5b0:
      uVar1 = uVar1 | 2;
    }
    else {
      if (uVar1 == 3) {
        uVar1 = 0x500100;
        goto LAB_0042a6fc;
      }
      if (uVar1 != 0) {
        return;
      }
      uVar1 = 0x500100;
    }
  }
  else if (uVar1 == 0x51) {
    uVar1 = param_1 >> 4 & 0xfff;
    *param_2 = 4;
    switch(uVar1) {
    case 0x800:
      *param_2 = 3;
      uVar1 = 0x300373;
      break;
    case 0x801:
      *param_2 = 3;
      uVar1 = 0x300353;
      break;
    case 0x802:
      *param_2 = 3;
      uVar1 = 0x300375;
      break;
    case 0x803:
      *param_2 = 3;
      uVar1 = 0x300354;
      break;
    case 0x804:
      goto switchD_0042a50c_caseD_804;
    case 0x805:
      *param_2 = 3;
      uVar1 = 0x300355;
      break;
    default:
      uVar1 = uVar1 - 0x201;
      if (0x10 < uVar1) {
        return;
      }
      if ((1 << (ulong)(uVar1 & 0x1f) & 0x10011U) == 0) {
        return;
      }
      uVar1 = 0x400102;
    }
  }
  else {
    if (uVar1 != 0x53) {
      return;
    }
    param_1 = param_1 & 0xf0fff0;
    *param_2 = 6;
    if (param_1 < 0x100030) {
      if (param_1 == 0x100010) {
        uVar1 = 0x600100;
      }
      else {
        if (param_1 != 0x100020) {
          return;
        }
        uVar1 = 0x600102;
      }
    }
    else {
      if (param_1 == 0x100030) {
        uVar1 = 0x600101;
        goto LAB_0042a5b0;
      }
      if (param_1 == 0x100040) {
        uVar1 = 0x600104;
      }
      else {
        if (param_1 != 0x400010) {
          return;
        }
        uVar1 = 0x600101;
      }
    }
  }
  *param_3 = uVar1;
switchD_0042a47c_caseD_d02:
  return;
}

