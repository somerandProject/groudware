// rea decompile_all
// name: FUN_001da95c
// address: 0x1da95c
// body: available
// range: 0x1da95c-0x1dabd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001da95c(long *param_1,long *param_2,int *param_3)

{
  int *piVar1;
  ulong uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  int iVar10;
  long lVar11;
  float local_f0 [4];
  long local_e0;
  float local_98;
  undefined4 uStack_94;
  int local_90;
  undefined1 local_80 [8];
  float fStack_78;
  undefined4 uStack_74;
  float local_70 [2];
  float fStack_68;
  undefined4 uStack_64;
  
  FUN_001c8c68((float)*param_3,(float)param_3[1],(float)param_3[3],(float)param_3[4],local_70);
  if ((char)uStack_64 != '\0') {
    piVar1 = (int *)param_2[1];
    iVar7 = 0;
    iVar6 = 0;
    bVar9 = false;
    for (piVar8 = (int *)*param_2; piVar8 != piVar1; piVar8 = piVar8 + 1) {
      _fStack_78 = CONCAT44(uStack_64,fStack_68 - local_70[0] * (float)*piVar8);
      FUN_001bb598(&local_98,(long)*(int *)((long)param_1 + 0xc));
      for (lVar11 = 0; lVar11 < *(int *)((long)param_1 + 0xc); lVar11 = lVar11 + 1) {
        iVar10 = (int)lVar11;
        uVar2 = FUN_001c8c48((float)iVar10,local_80,local_f0);
        if (((local_f0[0] < 0.0) || ((uVar2 & 1) == 0)) || ((float)(int)param_1[1] <= local_f0[0]))
        {
          if (lVar11 == 0) {
            uVar4 = 0xff;
          }
          else {
            uVar4 = *(undefined1 *)(CONCAT44(uStack_94,local_98) + (ulong)(iVar10 - 1));
          }
        }
        else {
          uVar4 = *(undefined1 *)(*param_1 + (long)((int)local_f0[0] + (int)param_1[2] * iVar10));
        }
        *(undefined1 *)(CONCAT44(uStack_94,local_98) + lVar11) = uVar4;
      }
      FUN_001cd830(local_f0);
      FUN_001cd878(local_f0,local_90 - (int)local_98,1);
      uVar2 = FUN_001ce900(CONCAT44(uStack_94,local_98),local_90 - (int)local_98,local_e0);
      if ((uVar2 & 1) != 0) {
        for (uVar5 = param_3[1]; -1 < (int)uVar5; uVar5 = uVar5 - 1) {
          if ((*(byte *)(local_e0 + (ulong)(uVar5 >> 3)) >> (ulong)(~uVar5 & 7) & 1) == 0) {
            iVar10 = uVar5 + 1;
            goto LAB_001daaec;
          }
        }
        iVar10 = 0;
LAB_001daaec:
        for (uVar5 = param_3[4]; (int)uVar5 < *(int *)((long)param_1 + 0xc); uVar5 = uVar5 + 1) {
          if ((*(byte *)(local_e0 + ((int)uVar5 >> 3)) >> (ulong)(~uVar5 & 7) & 1) == 0) {
            iVar3 = uVar5 - 1;
            goto LAB_001dab28;
          }
        }
        iVar3 = 0;
LAB_001dab28:
        if ((iVar6 - iVar7) + 1 < (iVar3 - iVar10) + 1) {
          bVar9 = true;
          iVar7 = iVar10;
          iVar6 = iVar3;
        }
      }
      FUN_001cd854(local_f0);
      FUN_001ab3e8(&local_98);
    }
    if (bVar9) {
      uVar2 = FUN_001c8c48((float)iVar7,local_70,local_f0);
      if ((uVar2 & 1) != 0) {
        uVar2 = FUN_001c8c48((float)iVar6,local_70,&local_98);
        if ((uVar2 & 1) != 0) {
          *param_3 = (int)local_f0[0];
          param_3[1] = (int)(float)iVar7;
          param_3[3] = (int)local_98;
          param_3[4] = (int)(float)iVar6;
        }
      }
    }
  }
  return;
}

