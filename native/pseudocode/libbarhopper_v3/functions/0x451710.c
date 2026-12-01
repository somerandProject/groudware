// rea decompile_all
// name: FUN_00451710
// address: 0x451710
// body: available
// range: 0x451710-0x45189b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004517d8) */

undefined8 FUN_00451710(long *param_1,long *param_2,long param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  
  switch(param_4) {
  case 1:
  case 2:
    lVar4 = *param_2;
    if (param_5 - 1U < 2) {
      do {
        lVar3 = *param_1;
        if (lVar3 != lVar4) {
LAB_00451824:
          ClearExclusiveLocal();
          *param_2 = lVar3;
          return 0;
        }
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *param_1 = param_3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else {
      do {
        lVar3 = *param_1;
        if (lVar3 != lVar4) goto LAB_00451824;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *param_1 = param_3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    break;
  case 3:
    lVar4 = *param_2;
    do {
      lVar3 = *param_1;
      if (lVar3 != lVar4) {
LAB_0045187c:
        ClearExclusiveLocal();
        *param_2 = lVar3;
        return 0;
      }
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar2) {
        *param_1 = param_3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    break;
  case 4:
    lVar4 = *param_2;
    if (param_5 - 1U < 2) {
      do {
        lVar3 = *param_1;
        if (lVar3 != lVar4) goto LAB_00451824;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *param_1 = param_3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else {
      do {
        lVar3 = *param_1;
        if (lVar3 != lVar4) goto LAB_00451824;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *param_1 = param_3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    break;
  case 5:
    if (param_5 - 1U < 2) {
      lVar4 = *param_2;
      do {
        lVar3 = *param_1;
        if (lVar3 != lVar4) goto LAB_0045187c;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *param_1 = param_3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else if (param_5 == 5) {
      lVar4 = *param_2;
      do {
        lVar3 = *param_1;
        if (lVar3 != lVar4) goto LAB_0045187c;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *param_1 = param_3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    else {
      lVar4 = *param_2;
      do {
        lVar3 = *param_1;
        if (lVar3 != lVar4) goto LAB_0045187c;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *param_1 = param_3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    break;
  default:
    lVar4 = *param_2;
    do {
      lVar3 = *param_1;
      if (lVar3 != lVar4) goto LAB_0045187c;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar2) {
        *param_1 = param_3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  return 1;
}

