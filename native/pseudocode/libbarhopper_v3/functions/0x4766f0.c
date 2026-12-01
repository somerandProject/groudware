// rea decompile_all
// name: FUN_004766f0
// address: 0x4766f0
// body: available
// range: 0x4766f0-0x4769ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004766f0(long *param_1,long *param_2,uint *param_3,long *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  plVar6 = (long *)*param_1;
  if ((plVar6 == (long *)0x0) || (plVar6[3] != plVar6[4])) {
LAB_00476750:
    if (param_2 == (long *)0x0) goto LAB_0047678c;
LAB_00476754:
    if ((param_2[3] == param_2[4]) && (iVar2 = (**(code **)(*param_2 + 0x48))(param_2), iVar2 == -1)
       ) goto LAB_0047678c;
    if (plVar6 == (long *)0x0) goto LAB_00476794;
  }
  else {
    iVar2 = (**(code **)(*plVar6 + 0x48))(plVar6);
    if (iVar2 != -1) {
      plVar6 = (long *)*param_1;
      goto LAB_00476750;
    }
    plVar6 = (long *)0x0;
    *param_1 = 0;
    if (param_2 != (long *)0x0) goto LAB_00476754;
LAB_0047678c:
    if (plVar6 != (long *)0x0) {
      param_2 = (long *)0x0;
LAB_00476794:
      plVar6 = (long *)*param_1;
      if ((byte *)plVar6[3] == (byte *)plVar6[4]) {
        uVar4 = (**(code **)(*plVar6 + 0x48))();
        if ((uVar4 >> 7 & 1) == 0) goto LAB_004767d4;
      }
      else {
        bVar1 = *(byte *)plVar6[3];
        uVar4 = (uint)bVar1;
        if (-1 < (char)bVar1) {
LAB_004767d4:
          if (((uint)*(undefined8 *)(param_4[2] + (ulong)(uVar4 & 0xff) * 8) >> 6 & 1) != 0) {
            uVar4 = (**(code **)(*param_4 + 0x48))(param_4,uVar4,0);
            plVar6 = (long *)*param_1;
            uVar4 = uVar4 & 0xff;
            if (plVar6[3] == plVar6[4]) {
              (**(code **)(*plVar6 + 0x50))();
            }
            else {
              plVar6[3] = plVar6[3] + 1;
            }
            plVar6 = (long *)*param_1;
            while( true ) {
              if ((plVar6 != (long *)0x0) && (plVar6[3] == plVar6[4])) {
                iVar2 = (**(code **)(*plVar6 + 0x48))(plVar6);
                if (iVar2 == -1) {
                  plVar6 = (long *)0x0;
                  *param_1 = 0;
                }
                else {
                  plVar6 = (long *)*param_1;
                }
              }
              iVar2 = uVar4 - 0x30;
              plVar5 = param_2;
              if ((param_2 != (long *)0x0) && (param_2[3] == param_2[4])) {
                iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
                plVar5 = (long *)0x0;
                if (iVar3 != -1) {
                  plVar5 = param_2;
                }
              }
              plVar7 = (long *)*param_1;
              if ((param_5 < 2) || ((plVar6 == (long *)0x0) == (plVar5 == (long *)0x0))) break;
              if ((byte *)plVar7[3] == (byte *)plVar7[4]) {
                uVar4 = (**(code **)(*plVar7 + 0x48))(plVar7);
                if ((uVar4 >> 7 & 1) != 0) {
                  return iVar2;
                }
              }
              else {
                bVar1 = *(byte *)plVar7[3];
                uVar4 = (uint)bVar1;
                if ((char)bVar1 < '\0') {
                  return iVar2;
                }
              }
              if (((uint)*(undefined8 *)(param_4[2] + (ulong)(uVar4 & 0xff) * 8) >> 6 & 1) == 0) {
                return iVar2;
              }
              param_5 = param_5 + -1;
              uVar4 = (**(code **)(*param_4 + 0x48))(param_4,uVar4,0);
              plVar6 = (long *)*param_1;
              uVar4 = iVar2 * 10 + (uVar4 & 0xff);
              param_2 = plVar5;
              if (plVar6[3] == plVar6[4]) {
                (**(code **)(*plVar6 + 0x50))();
                plVar6 = (long *)*param_1;
              }
              else {
                plVar6[3] = plVar6[3] + 1;
                plVar6 = (long *)*param_1;
              }
            }
            if ((plVar7 != (long *)0x0) && (plVar7[3] == plVar7[4])) {
              iVar3 = (**(code **)(*plVar7 + 0x48))(plVar7);
              if (iVar3 == -1) {
                plVar7 = (long *)0x0;
                *param_1 = 0;
              }
              else {
                plVar7 = (long *)*param_1;
              }
            }
            if ((plVar5 == (long *)0x0) ||
               ((plVar5[3] == plVar5[4] &&
                (iVar3 = (**(code **)(*plVar5 + 0x48))(plVar5), iVar3 == -1)))) {
              if (plVar7 != (long *)0x0) {
                return iVar2;
              }
            }
            else if (plVar7 == (long *)0x0) {
              return iVar2;
            }
            uVar4 = *param_3 | 2;
            goto LAB_004767f0;
          }
        }
      }
      iVar2 = 0;
      uVar4 = *param_3 | 4;
      goto LAB_004767f0;
    }
  }
  iVar2 = 0;
  uVar4 = *param_3 | 6;
LAB_004767f0:
  *param_3 = uVar4;
  return iVar2;
}

