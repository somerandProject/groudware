// rea decompile_all
// name: FUN_0045c3d0
// address: 0x45c3d0
// body: available
// range: 0x45c3d0-0x45c4f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c3d0(ulong *param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong extraout_x8;
  undefined8 *puVar7;
  ulong extraout_x9;
  ulong uVar8;
  
  uVar3 = (*param_1 & 0x4d) == 4;
  if (!(bool)uVar3) goto LAB_0045c484;
  do {
    FUN_0045ded0();
    if (!(bool)uVar3) {
      ClearExclusiveLocal();
      goto LAB_0045c484;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar2) {
      *param_1 = extraout_x9;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  puVar6 = (undefined8 *)(extraout_x8 & 0xffffffffffffff00);
  if (puVar6 != (undefined8 *)0x0) {
    puVar7 = (undefined8 *)*puVar6;
    if ((undefined8 *)*puVar6 == param_2) {
      puVar5 = puVar6;
    }
    else {
      do {
        puVar5 = puVar7;
        uVar4 = FUN_0045deb8();
        if ((uVar4 & 1) == 0) {
          puVar5 = (undefined8 *)FUN_0045c530(puVar5);
        }
        else if ((undefined8 *)puVar5[1] == param_2) {
          puVar7 = (undefined8 *)param_2[1];
          if ((puVar7 == (undefined8 *)0x0) && (puVar7 = (undefined8 *)*puVar5, puVar7 == param_2))
          {
            puVar5[1] = 0;
          }
          else {
            puVar5[1] = puVar7;
          }
        }
        puVar7 = (undefined8 *)*puVar5;
      } while (puVar5 != puVar6 && puVar7 != param_2);
      if (puVar7 != param_2) goto LAB_0045c4b8;
    }
    puVar6 = (undefined8 *)FUN_0045c568(puVar6,puVar5);
    *param_2 = 0;
    *(undefined4 *)((long)param_2 + 0x1c) = 0;
  }
LAB_0045c4b8:
  do {
    while( true ) {
      uVar4 = *param_1;
      uVar8 = uVar4 & 0x12;
      if (puVar6 != (undefined8 *)0x0) {
        uVar8 = uVar8 | (ulong)puVar6 | 4;
        puVar6[5] = 0;
        *(undefined1 *)((long)puVar6 + 0x13) = 0;
      }
      if (*param_1 == uVar4) break;
      ClearExclusiveLocal();
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar2) {
      *param_1 = uVar8;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
LAB_0045c484:
  FUN_001c0cf8();
  return;
}

