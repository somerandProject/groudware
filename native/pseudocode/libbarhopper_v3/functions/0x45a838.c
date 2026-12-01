// rea decompile_all
// name: FUN_0045a838
// address: 0x45a838
// body: available
// range: 0x45a838-0x45ab17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045a838(long *param_1,long *param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  int local_a8 [26];
  
  if (*(byte *)((long)param_1 + 0xd) < *(byte *)((long)param_2 + 0xd)) {
    lVar9 = *param_1;
    iVar5 = (uint)*(byte *)((long)param_2 + 0xd) - (uint)*(byte *)((long)param_1 + 0xd);
    lVar7 = FUN_00459ee8(local_a8,param_2,iVar5);
    if (((ulong)*(byte *)(lVar7 + 0xf) + (ulong)*(byte *)((long)param_1 + 0xf)) -
        ((ulong)*(byte *)(lVar7 + 0xe) + (ulong)*(byte *)((long)param_1 + 0xe)) < 7) {
      auVar11 = FUN_0045a29c(lVar7,iVar5 < local_a8[0]);
      uVar10 = auVar11._8_8_;
      plVar6 = auVar11._0_8_;
      FUN_0045b158(plVar6,param_1 + (ulong)*(byte *)((long)param_1 + 0xe) + 2,
                   (ulong)*(byte *)((long)param_1 + 0xf) - (ulong)*(byte *)((long)param_1 + 0xe));
      *plVar6 = *plVar6 + *param_1;
      if ((*(uint *)(param_1 + 1) & 0xfffffffd) == 4) {
        free(param_1);
      }
      else {
        bVar2 = *(byte *)((long)param_1 + 0xf);
        for (plVar8 = param_1 + (ulong)*(byte *)((long)param_1 + 0xe) + 2;
            plVar8 != param_1 + (ulong)bVar2 + 2; plVar8 = plVar8 + 1) {
          piVar1 = (int *)(*plVar8 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 4;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        FUN_00457cd8(param_1);
      }
    }
    else {
      uVar10 = 2;
      plVar6 = param_1;
    }
    if (iVar5 == 0) {
      FUN_0045b1a8(param_2,plVar6,uVar10);
    }
    else {
      FUN_00459ffc(local_a8,param_2,iVar5,lVar9,plVar6,uVar10);
    }
    return;
  }
  lVar9 = *param_2;
  iVar5 = (uint)*(byte *)((long)param_1 + 0xd) - (uint)*(byte *)((long)param_2 + 0xd);
  lVar7 = FUN_0045a0e0(local_a8,param_1,iVar5);
  if (((ulong)*(byte *)(lVar7 + 0xf) + (ulong)*(byte *)((long)param_2 + 0xf)) -
      ((ulong)*(byte *)(lVar7 + 0xe) + (ulong)*(byte *)((long)param_2 + 0xe)) < 7) {
    auVar11 = FUN_0045a29c(lVar7,iVar5 < local_a8[0]);
    uVar10 = auVar11._8_8_;
    plVar6 = auVar11._0_8_;
    FUN_0045b0bc(plVar6,param_2 + (ulong)*(byte *)((long)param_2 + 0xe) + 2,
                 (ulong)*(byte *)((long)param_2 + 0xf) - (ulong)*(byte *)((long)param_2 + 0xe));
    *plVar6 = *plVar6 + *param_2;
    if ((*(uint *)(param_2 + 1) & 0xfffffffd) == 4) {
      free(param_2);
    }
    else {
      bVar2 = *(byte *)((long)param_2 + 0xf);
      for (plVar8 = param_2 + (ulong)*(byte *)((long)param_2 + 0xe) + 2;
          plVar8 != param_2 + (ulong)bVar2 + 2; plVar8 = plVar8 + 1) {
        piVar1 = (int *)(*plVar8 + 8);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 4;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      FUN_00457cd8(param_2);
    }
  }
  else {
    uVar10 = 2;
    plVar6 = param_2;
  }
  if (iVar5 == 0) {
    FUN_0045b108(param_1,plVar6,uVar10);
  }
  else {
    FUN_0045a1f4(local_a8,param_1,iVar5,lVar9,plVar6,uVar10);
  }
  return;
}

