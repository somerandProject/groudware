// rea decompile_all
// name: FUN_004265cc
// address: 0x4265cc
// body: available
// range: 0x4265cc-0x42671f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004265cc(long param_1)

{
  uint *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  plVar8 = *(long **)(param_1 + 0x20);
  do {
    lVar7 = *plVar8;
    cVar2 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
    if (bVar5) {
      *plVar8 = lVar7 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (lVar7 + -1 == 0) {
    *(undefined4 *)(plVar8 + 1) = 0;
    syscall(0x62,plVar8 + 1,0x81,0x7fffffff);
  }
  uVar10 = 0;
  puVar1 = (uint *)((long)plVar8 + 0xc);
  uVar9 = 0;
  do {
    uVar11 = *puVar1;
    if (uVar11 == uVar9) {
      if ((uVar10 >> 1 & 1) == 0) {
        iVar6 = -1000000;
        do {
          Yield();
          uVar11 = *puVar1;
          if (uVar11 != uVar9) goto LAB_00426674;
          bVar5 = iVar6 != -1;
          iVar6 = iVar6 + 1;
        } while (bVar5);
      }
      do {
        syscall(0x62,puVar1,0x80,(ulong)uVar9,0);
        uVar11 = *puVar1;
      } while (uVar11 == uVar9);
    }
LAB_00426674:
    DataMemoryBarrier(2,1);
    uVar10 = *(uint *)(plVar8 + 0x19);
    if ((uVar11 & 0x7fffffff) == 1) {
      if ((uVar10 & 1) == 0) {
        (*(code *)plVar8[2])(plVar8,param_1);
      }
      else {
        uVar3 = fpcr;
        uVar4 = fpcr;
        fpcr = (ulong)((uint)uVar4 | 0x1080000);
        (*(code *)plVar8[2])(plVar8,param_1);
        fpcr = uVar3;
      }
    }
    else if ((uVar11 & 0x7fffffff) == 2) {
      return 0;
    }
    do {
      lVar7 = *plVar8;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar5) {
        *plVar8 = lVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    uVar9 = uVar11;
    if (lVar7 + -1 == 0) {
      *(undefined4 *)(plVar8 + 1) = 0;
      syscall(0x62,plVar8 + 1,0x81,0x7fffffff);
    }
  } while( true );
}

