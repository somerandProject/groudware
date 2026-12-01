// rea decompile_all
// name: FUN_002371e0
// address: 0x2371e0
// body: available
// range: 0x2371e0-0x23780b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002371e0(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  long *plVar11;
  long lVar12;
  long **pplVar13;
  long extraout_x8;
  int *piVar14;
  ulong uVar15;
  long extraout_x8_00;
  undefined8 uVar16;
  undefined **local_1a0;
  char *local_198;
  long *local_190 [20];
  undefined8 local_f0;
  ulong local_e8 [3];
  ulong local_d0 [3];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [80];
  
  if (*(char *)(param_2 + 0x1bc) == '\0') {
    FUN_00238cd8();
    iVar10 = *(int *)(extraout_x8 + 0x70);
    if ((((iVar10 == 1) || (iVar10 == 3)) || (iVar10 == 2)) || ((iVar10 == 6 || (iVar10 == 4)))) {
      bVar7 = true;
    }
    else {
      bVar7 = iVar10 == 5;
    }
  }
  else {
    bVar7 = false;
  }
  lVar12 = param_2 + 0xe8;
  lVar1 = lVar12;
  if (bVar7 == false) {
    lVar1 = param_2 + 0x120;
  }
  local_1a0 = (undefined **)((ulong)*(uint *)(param_2 + 0x1b8) | 0x100000000);
  local_198 = (char *)CONCAT44(local_198._4_4_,0xffffffff);
  FUN_0023a330(auStack_b0,lVar1,&local_1a0);
  FUN_00238c0c(&local_1a0);
  plVar11 = (long *)FUN_0023ab48(&local_1a0);
  FUN_00485e08(&local_1a0);
  bVar8 = (**(code **)(*plVar11 + 0x30))(plVar11,lVar12);
  if ((bVar8 & 1) == 0) {
    FUN_0023780c(local_d0,param_2);
    local_190[0] = (long *)FUN_00238bec(0x10b);
    FUN_001ab3ac(local_d0[0]);
    if ((local_190[0] == (long *)0x0) || (*local_190[0] == 0)) {
      FUN_001c0b6c(&local_1a0);
      goto LAB_0023730c;
    }
LAB_002376e8:
    FUN_00238c30();
    FUN_001c0bd8();
  }
  else {
LAB_0023730c:
    ppuVar2 = &PTR_PTR_004a0f48;
    if (*(undefined ***)(param_2 + 0x100) != (undefined **)0x0) {
      ppuVar2 = *(undefined ***)(param_2 + 0x100);
    }
    local_1a0 = &PTR_PTR_004a0f20;
    ppuVar3 = &PTR_PTR_004a0f20;
    if ((undefined **)ppuVar2[5] != (undefined **)0x0) {
      ppuVar3 = (undefined **)ppuVar2[5];
    }
    iVar10 = *(int *)(ppuVar3 + 3);
    if (iVar10 < -1) {
      FUN_00456f68(local_d0,"Invalid number of threads",0x19,0x111,
                   "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc");
      local_1a0 = (undefined **)0x111;
      local_198 = "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc";
      local_190[0] = (long *)FUN_001bc6d4(local_d0);
      FUN_001ab3ac(local_d0[0]);
      if ((local_190[0] != (long *)0x0) && (*local_190[0] != 0)) goto LAB_002376e8;
      FUN_001c0b6c(&local_1a0);
    }
    uVar16 = *(undefined8 *)(param_2 + 0x220);
    FUN_0023a624(auStack_b0);
    FUN_00238d3c(auStack_b8,uVar16,lVar12);
    bVar4 = bVar7 & (bVar8 ^ 1);
    if (bVar4 == 1) {
      FUN_00238c0c(&local_1a0);
      FUN_00238c84(local_d0);
      FUN_00238d4c(local_e8);
      FUN_0023a634(&local_1a0,local_d0,local_e8);
      FUN_00485e08(local_e8);
      FUN_00485e08(local_d0);
      FUN_00485e08(&local_1a0);
    }
    if (bVar4 == 0) {
      local_1a0 = (undefined **)0x0;
    }
    else {
      local_1a0 = *(undefined ***)(param_2 + 0x10);
    }
    lVar12 = param_2 + 0x1f8;
    local_198._0_4_ = iVar10;
    FUN_00237a14(local_d0,param_2 + 0x60,&local_1a0,lVar12);
    if (((*(long *)(param_2 + 0x1f8) == 0) && (bVar4 == 1)) && (*(long *)(param_2 + 0x10) != 0)) {
      *(undefined1 *)(param_2 + 0x1bc) = 1;
      uVar9 = FUN_00237a2c(param_2);
      FUN_0023a62c(auStack_b0,uVar9);
      FUN_00238d44((long *)(param_2 + 0x10));
      if (*(char *)(param_2 + 0x1bd) != '\0') {
        local_e8[0] = local_d0[0];
        if ((local_d0[0] & 1) != 0) {
          piVar14 = (int *)(local_d0[0] - 1);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar6) {
              *piVar14 = *piVar14 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
        local_1a0 = (undefined **)0x0;
        local_198._0_4_ = iVar10;
        FUN_00237a14(&local_f0,param_2 + 0x60,&local_1a0,lVar12);
        FUN_00237a54(local_d0,&local_f0);
        FUN_001ab3ac(local_f0);
        if (local_d0[0] == 0) {
          FUN_0023a608(auStack_b0,local_e8);
        }
        FUN_001ab3ac(local_e8[0]);
      }
    }
    if (*(char *)(param_2 + 0x1bd) != '\0' && ((bVar8 ^ 1) & 1) == 0) {
      uVar16 = FUN_00238d1c();
      FUN_00456f54(&local_1a0,uVar16,0,0x146);
      FUN_0023a608(auStack_b0,&local_1a0);
      FUN_001ab3ac(local_1a0);
    }
    local_1a0 = (undefined **)0x149;
    local_198 = "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc";
    local_190[0] = (long *)FUN_00238548(local_d0);
    if ((local_190[0] == (long *)0x0) || (*local_190[0] == 0)) {
      FUN_001c0b6c(&local_1a0);
      local_1a0 = (undefined **)0x0;
      lVar12 = FUN_00237a88(lVar12,&local_1a0,"interpreter_ != nullptr");
      if (lVar12 == 0) {
        FUN_001ab3ac(local_d0[0]);
        FUN_00239098(auStack_b8);
        FUN_00237a9c(param_2);
        if (*(long *)(param_2 + 0xc0) != 0) {
          FUN_00237ab4(local_d0,param_2 + 0xa0,*(undefined8 *)(param_2 + 0x1f8));
          plVar11 = (long *)FUN_00238bec(0x150);
          local_190[0] = plVar11;
          FUN_00238ba4(local_d0[0]);
          if ((plVar11 != (long *)0x0) && (*plVar11 != 0)) goto LAB_002376e8;
          FUN_001c0b6c(&local_1a0);
        }
        if (bVar7 == false) {
          FUN_00238d44(param_2 + 0x10);
        }
        else {
          ppuVar2 = &PTR_PTR_004a0f48;
          if (*(undefined ***)(param_2 + 0x100) != (undefined **)0x0) {
            ppuVar2 = *(undefined ***)(param_2 + 0x100);
          }
          local_1a0 = &PTR_PTR_004a10f0;
          ppuVar3 = &PTR_PTR_004a10f0;
          if ((undefined **)ppuVar2[3] != (undefined **)0x0) {
            ppuVar3 = (undefined **)ppuVar2[3];
          }
          bVar4 = *(byte *)((ulong)ppuVar3[4] & 0xfffffffffffffff8);
          if ((bVar4 & 1) == 0) {
            uVar15 = (ulong)(bVar4 >> 1);
          }
          else {
            uVar15 = *(ulong *)((byte *)((ulong)ppuVar3[4] & 0xfffffffffffffff8) + 8);
          }
          if (uVar15 == 0) {
            bVar4 = *(byte *)((ulong)ppuVar3[5] & 0xfffffffffffffff8);
            if ((bVar4 & 1) == 0) {
              uVar15 = (ulong)(bVar4 >> 1);
            }
            else {
              uVar15 = *(ulong *)((byte *)((ulong)ppuVar3[5] & 0xfffffffffffffff8) + 8);
            }
            if (uVar15 != 0) goto LAB_00237750;
          }
          else {
LAB_00237750:
            FUN_00450660(&local_1a0,
                         "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc",0x157,
                         0);
            FUN_001a99a8(local_190,"Compilation caching: directory \'");
            lVar12 = FUN_00450414(&local_1a0,(ulong)ppuVar3[4] & 0xfffffffffffffff8);
            FUN_001a99a8(lVar12 + 0x10,"\', token \'");
            lVar12 = FUN_00450414(lVar12,(ulong)ppuVar3[5] & 0xfffffffffffffff8);
            FUN_001a99a8(lVar12 + 0x10,&DAT_0012c85a);
            FUN_00450840(&local_1a0);
          }
          if ((bVar8 & 1) != 0) {
            FUN_00450660(&local_1a0,
                         "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc",0x15c,
                         1);
            FUN_001a99a8(local_190,"Disabling acceleration because of possible previous crashes");
            FUN_00450840(&local_1a0);
            FUN_0023a5fc(auStack_b0);
          }
        }
        uVar16 = FUN_00238cd8(*(undefined8 *)(param_2 + 0x1f8));
        FUN_004345d0(uVar16,*(undefined1 *)(extraout_x8_00 + 0x74));
        iVar10 = FUN_00238c8c();
        if (iVar10 == 0) {
          local_d0[0] = 0;
        }
        else {
          uVar16 = FUN_00238d54();
          FUN_00456f90(local_d0,uVar16,0x18,0x178);
        }
        plVar11 = (long *)FUN_00238bec(0x178);
        local_190[0] = plVar11;
        FUN_00238ba4(local_d0[0]);
        if ((plVar11 == (long *)0x0) || (*plVar11 == 0)) {
          FUN_001c0b6c(&local_1a0);
          local_1a0 = (undefined **)0x0;
          FUN_0023a41c(param_1,auStack_b0,&local_1a0);
          FUN_001ab3ac(local_1a0);
          goto LAB_002376f0;
        }
        goto LAB_002376e8;
      }
      FUN_00238c64();
      FUN_0023d6cc(&local_1a0,0x14a);
      FUN_002379d8(param_1,&local_1a0,auStack_b0);
      pplVar13 = local_190;
    }
    else {
      FUN_00238c30();
      pplVar13 = (long **)(param_2 + 0x10);
    }
    FUN_001bc714(pplVar13);
    FUN_001ab3ac(local_d0[0]);
    FUN_00239098(auStack_b8);
  }
LAB_002376f0:
  FUN_0023a594(auStack_b0);
  return;
}

