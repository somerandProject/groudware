// rea decompile_all
// name: FUN_0021eb5c
// address: 0x21eb5c
// body: available
// range: 0x21eb5c-0x21ee2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21ebf8 to 0x1bc3bc FUN_001bc3bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021eb5c(long param_1,int param_2,long *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int *piVar7;
  long extraout_x8;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  bool bVar13;
  int *piVar14;
  undefined1 auVar15 [16];
  double local_a8;
  undefined1 local_a0 [16];
  double local_88;
  undefined1 local_80 [16];
  int local_64;
  
  lVar12 = (long)param_2;
  param_3[1] = *param_3;
  lVar9 = *(long *)(param_1 + 0xb0);
  piVar1 = (int *)(lVar9 + (long)param_2 * 8);
  if (*(char *)(param_1 + 0x91) == '\0') {
    FUN_001fdbac();
    FUN_001bc3bc();
    uVar6 = FUN_00229180(lVar9 + lVar12 * 8,param_3);
    FUN_001bc3bc(uVar6,extraout_x8 + 4);
    return;
  }
  piVar7 = (int *)(lVar9 + lVar12 * 8 + 4);
  lVar10 = *(long *)(param_1 + 0x98) + (long)*piVar1 * 0x18;
  lVar11 = *(long *)(param_1 + 0x98) + (long)*piVar7 * 0x18;
  lVar9 = *(long *)(param_1 + 0x228) + lVar12 * 0x10;
  if (*(char *)(lVar9 + 4) == '\0') {
    piVar14 = *(int **)(lVar9 + 8);
  }
  else {
    piVar14 = (int *)(lVar9 + 8);
  }
  piVar2 = piVar14 + ((ulong)*(uint *)(*(long *)(param_1 + 0x228) + lVar12 * 0x10) & 0xffffff);
  do {
    if (piVar14 == piVar2) {
      if (DAT_004acad8 != '\0') {
        uVar6 = FUN_001a99a8(&DAT_004c4490,&DAT_00135170);
        uVar6 = FUN_00466fb8(uVar6,*piVar1);
        uVar6 = FUN_001a99a8(uVar6,&DAT_0012b1f4);
        uVar6 = FUN_00466fb8(uVar6,*piVar7);
        FUN_001a99a8(uVar6,&DAT_0012ffa8);
        puVar3 = (undefined4 *)param_3[1];
        for (puVar8 = (undefined4 *)*param_3; puVar3 != puVar8; puVar8 = puVar8 + 1) {
          uVar6 = FUN_00466fb8(&DAT_004c4490,*puVar8);
          FUN_001a99a8(uVar6,&DAT_001273c5);
        }
        FUN_0021b0ac(&DAT_004c4490);
      }
      FUN_00229180();
      return;
    }
    local_64 = *piVar14;
    lVar9 = *(long *)(param_1 + 0x210) + (long)local_64 * 0x18;
    iVar4 = FUN_0022c69c(*(undefined8 *)(param_1 + 0x30),lVar9,lVar10,lVar11);
    if (iVar4 < 1) {
      lVar12 = param_3[1];
      bVar13 = true;
      while (*param_3 != lVar12) {
        auVar15 = FUN_0022942c((long)*(int *)(lVar12 + -4),&local_88,local_80);
        local_80 = auVar15;
        FUN_001faf1c();
        if (*(double *)(param_1 + 0x78) <= local_88) {
LAB_0021ed34:
          iVar4 = 4;
        }
        else {
          iVar4 = FUN_0022d384(*(undefined8 *)(param_1 + 0x30),local_80,lVar9,lVar10,lVar11);
          if (iVar4 != 0) {
            if (iVar4 == 1) {
              bVar13 = false;
            }
            else if (1 < (ulong)(param_3[1] - *param_3 >> 2)) {
              auVar15 = FUN_0022942c((long)*(int *)(param_3[1] + -8),&local_a8,local_a0);
              local_a0 = auVar15;
              FUN_001faf1c();
              if (local_a8 < *(double *)(param_1 + 0x78)) {
                iVar4 = FUN_0022b650(lVar10,lVar11,local_80);
                iVar5 = FUN_0022b650(local_a0,local_80,lVar9);
                if (iVar5 != iVar4) {
                  iVar5 = FUN_0022cd14(lVar10,lVar11,local_a0,local_80,lVar9);
                  iVar4 = (uint)(iVar5 != iVar4) << 2;
                  goto LAB_0021ed38;
                }
              }
            }
            goto LAB_0021ed34;
          }
          iVar4 = 6;
        }
LAB_0021ed38:
        if (iVar4 == 4) break;
        lVar12 = param_3[1] + -4;
        param_3[1] = lVar12;
      }
      if (bVar13) {
        FUN_001bc3bc(param_3,&local_64);
      }
    }
    piVar14 = piVar14 + 1;
  } while( true );
}

