// rea decompile_all
// name: thunk_FUN_004582a4
// address: 0x4582a0
// body: available
// range: 0x4582a0-0x4582a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_004582a4(long *param_1,long *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 auStack_448 [24];
  long lStack_430;
  undefined4 uStack_420;
  undefined8 auStack_3b8 [48];
  undefined8 uStack_238;
  undefined8 uStack_230;
  long lStack_220;
  undefined1 auStack_1a8 [384];
  long lStack_28;
  
  lVar4 = tpidr_el0;
  lStack_28 = *(long *)(lVar4 + 0x28);
  if (*(char *)((long)param_1 + 0xf) == '\0') {
    if ((*(byte *)((long)param_2 + 0xf) & 1) == 0) {
      lVar6 = *param_2;
      param_1[1] = param_2[1];
      *param_1 = lVar6;
    }
    else {
      piVar1 = (int *)(*param_2 + 8);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 4;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      lVar6 = FUN_00457c6c();
      *param_1 = lVar6;
      param_1[1] = 0x100000000000000;
    }
    goto LAB_00458400;
  }
  if ((*(byte *)((long)param_2 + 0xf) & 1) == 0) {
    uVar8 = (ulong)(*(byte *)((long)param_2 + 0xf) >> 1);
  }
  else {
    puVar5 = (ulong *)*param_2;
    uVar8 = *puVar5;
    if (0x1ff < uVar8) {
      puVar5 = puVar5 + 1;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar5,0x10);
        if (bVar3) {
          *(int *)puVar5 = (int)*puVar5 + 4;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      uVar7 = FUN_00457c6c();
      FUN_00457a30(param_1,uVar7,1);
      goto LAB_00458400;
    }
    if (*(byte *)((long)puVar5 + 0xc) < 6) {
      if (param_2 == param_1) {
        FUN_0023f05c(&uStack_238);
        FUN_00458424(param_1,&uStack_238);
        FUN_0023e754(&uStack_238);
      }
      else {
        FUN_0044e448();
        memset(auStack_448,0,0x210);
        uStack_420 = 0xffffffff;
        auStack_3b8[0] = 0;
        lVar6 = 0;
        while (lStack_220 != lVar6) {
          FUN_0044cef0(param_1,uStack_238,uStack_230);
          FUN_0044e410(&uStack_238);
          lVar6 = lStack_430;
        }
        FUN_001f9854(auStack_3b8);
        FUN_001f9854(auStack_1a8);
      }
      goto LAB_00458400;
    }
    param_2 = (long *)((long)puVar5 + 0xd);
  }
  FUN_00457f98(param_1,param_2,uVar8,1);
LAB_00458400:
  if (*(long *)(lVar4 + 0x28) != lStack_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

