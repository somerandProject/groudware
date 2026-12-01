// rea decompile_all
// name: FUN_0028567c
// address: 0x28567c
// body: available
// range: 0x28567c-0x2858ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2858a8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028567c(int param_1,long *param_2,long *param_3,int param_4,int param_5)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long local_58;
  long lStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar11 = param_3[1];
  local_58 = (ulong)*(byte *)(param_2 + 3) * 0x101010101010101;
  lStack_50 = local_58;
  if (param_4 < param_5) {
    lVar12 = (long)param_4;
    uVar13 = lVar12 << 2;
    if (param_1 == 2) {
      do {
        lVar8 = (long)*(int *)((long)param_2 + 0xc);
        lVar9 = (long)(int)param_2[2];
        plVar3 = (long *)(*param_2 + lVar12 * lVar9);
        plVar4 = (long *)((long)plVar3 + lVar9);
        plVar5 = (long *)((long)plVar4 + lVar9);
        if (lVar12 < lVar8 + -3) {
          plVar6 = (long *)((long)plVar5 + lVar9);
          lVar7 = 0x10;
          lVar8 = 0x10;
          lVar9 = 0x10;
          uVar10 = 0x10;
        }
        else {
          plVar6 = &local_58;
          if (lVar8 <= lVar12) {
            plVar3 = plVar6;
          }
          if (lVar8 + -1 <= lVar12) {
            plVar4 = plVar6;
          }
          lVar9 = (long)(*(int *)((long)param_2 + 0xc) + -2);
          uVar10 = 0;
          lVar7 = (ulong)(lVar12 < lVar8) << 4;
          lVar8 = (ulong)(lVar12 < lVar8 + -1) << 4;
          if (lVar9 <= lVar12) {
            plVar5 = plVar6;
          }
          lVar9 = (ulong)(lVar12 < lVar9) << 4;
        }
        lVar1 = 0;
        if (lVar11 != 0) {
          lVar1 = lVar11 + uVar13;
        }
        FUN_003d3ecc(plVar3,plVar4,plVar5,plVar6,lVar7,lVar8,lVar9,uVar10,(int)param_2[1],
                     (int)(char)param_2[3],
                     *param_3 + (long)(int)param_3[3] * ((long)(int)lVar12 & 0xfffffffffffffff8U) +
                     (uVar13 & 0x10),lVar1,0);
        lVar12 = lVar12 + 4;
        uVar13 = uVar13 + 0x10;
      } while (lVar12 < param_5);
    }
    else {
      do {
        lVar8 = (long)*(int *)((long)param_2 + 0xc);
        lVar9 = (long)(int)param_2[2];
        plVar3 = (long *)(*param_2 + lVar12 * lVar9);
        plVar4 = (long *)((long)plVar3 + lVar9);
        plVar5 = (long *)((long)plVar4 + lVar9);
        if (lVar12 < lVar8 + -3) {
          plVar6 = (long *)((long)plVar5 + lVar9);
          lVar7 = 0x10;
          lVar8 = 0x10;
          lVar9 = 0x10;
          uVar10 = 0x10;
        }
        else {
          plVar6 = &local_58;
          if (lVar8 <= lVar12) {
            plVar3 = plVar6;
          }
          if (lVar8 + -1 <= lVar12) {
            plVar4 = plVar6;
          }
          lVar9 = (long)(*(int *)((long)param_2 + 0xc) + -2);
          uVar10 = 0;
          lVar7 = (ulong)(lVar12 < lVar8) << 4;
          lVar8 = (ulong)(lVar12 < lVar8 + -1) << 4;
          if (lVar9 <= lVar12) {
            plVar5 = plVar6;
          }
          lVar9 = (ulong)(lVar12 < lVar9) << 4;
        }
        lVar1 = 0;
        if (lVar11 != 0) {
          lVar1 = lVar11 + uVar13;
        }
        FUN_003d42ac(plVar3,plVar4,plVar5,plVar6,lVar7,lVar8,lVar9,uVar10,(int)param_2[1],
                     (int)(char)param_2[3],
                     *param_3 + (long)(int)param_3[3] * ((long)(int)lVar12 & 0xfffffffffffffff8U) +
                     (uVar13 & 0x10),lVar1,0);
        lVar12 = lVar12 + 4;
        uVar13 = uVar13 + 0x10;
      } while (lVar12 < param_5);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

