// rea decompile_all
// name: FUN_00250ef4
// address: 0x250ef4
// body: available
// range: 0x250ef4-0x2510d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2510d4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00250ef4(long param_1,long param_2,byte *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  code *pcVar9;
  char *pcVar10;
  byte local_260 [16];
  char *local_250;
  undefined1 auStack_248 [512];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_3 == (byte *)0x0) {
    uVar8 = 1;
  }
  else {
    FUN_00250bb4(local_260,param_1,param_1 + 0x18,*(undefined8 *)(param_1 + 0x30));
    if ((*param_3 & 1) == 0) {
      param_3[0] = 0;
      param_3[1] = 0;
    }
    else {
      **(undefined1 **)(param_3 + 0x10) = 0;
      param_3[8] = 0;
      param_3[9] = 0;
      param_3[10] = 0;
      param_3[0xb] = 0;
      param_3[0xc] = 0;
      param_3[0xd] = 0;
      param_3[0xe] = 0;
      param_3[0xf] = 0;
    }
    pcVar10 = (char *)((ulong)local_260 | 1);
    pcVar6 = pcVar10;
    if ((local_260[0] & 1) != 0) {
      pcVar6 = local_250;
    }
    iVar2 = open(pcVar6,0x80000,0x180);
    if (iVar2 < 0) {
      pcVar9 = *(code **)(param_2 + 0x28);
      if ((local_260[0] & 1) != 0) {
        pcVar10 = local_250;
      }
      piVar5 = (int *)__errno();
      pcVar6 = strerror(*piVar5);
      (*pcVar9)(param_2,"File %s couldn\'t be opened for reading: %s",pcVar10,pcVar6);
      uVar8 = 4;
    }
    else {
      iVar3 = flock(iVar2,2);
      if (iVar3 < 0) {
        iVar2 = close(iVar2);
        pcVar9 = *(code **)(param_2 + 0x28);
        if ((local_260[0] & 1) != 0) {
          pcVar10 = local_250;
        }
        piVar5 = (int *)__errno(iVar2);
        pcVar6 = strerror(*piVar5);
        pcVar7 = "Could not flock %s: %s";
LAB_00251088:
        (*pcVar9)(param_2,pcVar7,pcVar10,pcVar6);
        uVar8 = 6;
      }
      else {
        while( true ) {
          sVar4 = read(iVar2,auStack_248,0x200);
          iVar3 = (int)sVar4;
          if (iVar3 == 0) break;
          if (iVar3 < 0) {
            iVar2 = close(iVar2);
            pcVar9 = *(code **)(param_2 + 0x28);
            if ((local_260[0] & 1) != 0) {
              pcVar10 = local_250;
            }
            piVar5 = (int *)__errno(iVar2);
            pcVar6 = strerror(*piVar5);
            pcVar7 = "Error reading %s: %s";
            goto LAB_00251088;
          }
          FUN_00486318(param_3,auStack_248,(long)iVar3);
        }
        close(iVar2);
        uVar8 = 0;
      }
    }
    if ((local_260[0] & 1) != 0) {
      free(local_250);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

