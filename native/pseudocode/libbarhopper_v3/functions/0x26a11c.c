// rea decompile_all
// name: FUN_0026a11c
// address: 0x26a11c
// body: available
// range: 0x26a11c-0x26a9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26a90c to 0x268170 FUN_00268170 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026a11c(long param_1,uint *param_2,long *param_3,uint *param_4,long *param_5,uint *param_6
                 ,long *param_7)

{
  uint *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  uint *puVar41;
  uint *puVar42;
  uint *puVar43;
  long *plVar44;
  long *plVar45;
  int iVar46;
  uint uVar47;
  uint *puVar48;
  long lVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  uint *puVar53;
  long *plVar54;
  long lVar55;
  long lVar56;
  long *plVar57;
  ulong uVar58;
  ulong uVar59;
  ulong uVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  undefined4 uVar64;
  int iVar65;
  undefined4 uVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  undefined4 uVar70;
  undefined4 uVar71;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  long *local_120;
  ulong uStack_118;
  undefined1 auStack_108 [8];
  long **local_100;
  undefined1 *puStack_f8;
  undefined1 *local_f0;
  long **local_e8;
  long *aplStack_e0 [2];
  ulong local_d0;
  undefined1 auStack_c8 [24];
  long *local_b0;
  long local_a0;
  long *plStack_98;
  long local_88;
  long lStack_80;
  long local_70;
  
  uVar7 = *param_2;
  lVar5 = *(long *)(param_1 + 0x40);
  lVar6 = *(long *)(param_1 + 0x48);
  uVar59 = (ulong)uVar7;
  if ((int)uVar7 < 6) {
    if (0 < (int)uVar7) {
      puVar48 = param_2 + 2;
      goto joined_r0x0026a17c;
    }
    lVar55 = 1;
    uVar60 = (ulong)*param_4;
    if ((int)*param_4 < 6) goto LAB_0026a218;
LAB_0026a1f0:
    puVar48 = *(uint **)(param_4 + 2);
    uVar47 = (uint)uVar60;
joined_r0x0026a228:
    if (uVar47 < 8) {
      uVar51 = 0;
      iVar46 = 1;
LAB_0026a274:
      lVar56 = uVar60 - uVar51;
      puVar48 = puVar48 + uVar51;
      do {
        lVar56 = lVar56 + -1;
        iVar46 = *puVar48 * iVar46;
        puVar48 = puVar48 + 1;
      } while (lVar56 != 0);
    }
    else {
      uVar51 = uVar60 & 0xfffffff8;
      puVar53 = puVar48 + 4;
      iVar46 = 1;
      iVar61 = 1;
      iVar62 = 1;
      iVar63 = 1;
      iVar65 = 1;
      iVar67 = 1;
      iVar68 = 1;
      iVar69 = 1;
      uVar50 = uVar51;
      do {
        puVar1 = puVar53 + -4;
        puVar8 = puVar53 + -2;
        uVar47 = *puVar53;
        puVar41 = puVar53 + 1;
        puVar42 = puVar53 + 2;
        puVar43 = puVar53 + 3;
        uVar50 = uVar50 - 8;
        puVar53 = puVar53 + 8;
        iVar46 = (int)*(undefined8 *)puVar1 * iVar46;
        iVar61 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar61;
        iVar62 = (int)*(undefined8 *)puVar8 * iVar62;
        iVar63 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar63;
        iVar65 = uVar47 * iVar65;
        iVar67 = *puVar41 * iVar67;
        iVar68 = *puVar42 * iVar68;
        iVar69 = *puVar43 * iVar69;
      } while (uVar50 != 0);
      iVar46 = iVar65 * iVar46 * iVar68 * iVar62 * iVar67 * iVar61 * iVar69 * iVar63;
      if (uVar51 != uVar60) goto LAB_0026a274;
    }
    lVar56 = (long)iVar46;
    uVar50 = (ulong)*param_6;
    if ((int)*param_6 < 6) goto LAB_0026a2c4;
LAB_0026a29c:
    param_6 = *(uint **)(param_6 + 2);
    uVar47 = (uint)uVar50;
joined_r0x0026a2a4:
    if (uVar47 < 8) {
      uVar52 = 0;
      iVar46 = 1;
LAB_0026a320:
      lVar49 = uVar50 - uVar52;
      puVar48 = param_6 + uVar52;
      do {
        lVar49 = lVar49 + -1;
        iVar46 = *puVar48 * iVar46;
        puVar48 = puVar48 + 1;
      } while (lVar49 != 0);
    }
    else {
      uVar52 = uVar50 & 0xfffffff8;
      puVar48 = param_6 + 4;
      iVar46 = 1;
      iVar61 = 1;
      iVar62 = 1;
      iVar63 = 1;
      iVar65 = 1;
      iVar67 = 1;
      iVar68 = 1;
      iVar69 = 1;
      uVar51 = uVar52;
      do {
        puVar53 = puVar48 + -4;
        puVar1 = puVar48 + -2;
        uVar47 = *puVar48;
        puVar8 = puVar48 + 1;
        puVar41 = puVar48 + 2;
        puVar42 = puVar48 + 3;
        uVar51 = uVar51 - 8;
        puVar48 = puVar48 + 8;
        iVar46 = (int)*(undefined8 *)puVar53 * iVar46;
        iVar61 = (int)((ulong)*(undefined8 *)puVar53 >> 0x20) * iVar61;
        iVar62 = (int)*(undefined8 *)puVar1 * iVar62;
        iVar63 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar63;
        iVar65 = uVar47 * iVar65;
        iVar67 = *puVar8 * iVar67;
        iVar68 = *puVar41 * iVar68;
        iVar69 = *puVar42 * iVar69;
      } while (uVar51 != 0);
      iVar46 = iVar65 * iVar46 * iVar68 * iVar62 * iVar67 * iVar61 * iVar69 * iVar63;
      if (uVar52 != uVar50) goto LAB_0026a320;
    }
    uVar50 = (ulong)iVar46;
    uVar47 = (uint)uVar60;
  }
  else {
    puVar48 = *(uint **)(param_2 + 2);
joined_r0x0026a17c:
    if (uVar7 < 8) {
      uVar50 = 0;
      iVar46 = 1;
LAB_0026a1c8:
      lVar55 = uVar59 - uVar50;
      puVar48 = puVar48 + uVar50;
      do {
        lVar55 = lVar55 + -1;
        iVar46 = *puVar48 * iVar46;
        puVar48 = puVar48 + 1;
      } while (lVar55 != 0);
    }
    else {
      uVar50 = uVar59 & 0xfffffff8;
      puVar53 = puVar48 + 4;
      iVar46 = 1;
      iVar61 = 1;
      iVar62 = 1;
      iVar63 = 1;
      iVar65 = 1;
      iVar67 = 1;
      iVar68 = 1;
      iVar69 = 1;
      uVar60 = uVar50;
      do {
        puVar1 = puVar53 + -4;
        puVar8 = puVar53 + -2;
        uVar47 = *puVar53;
        puVar41 = puVar53 + 1;
        puVar42 = puVar53 + 2;
        puVar43 = puVar53 + 3;
        uVar60 = uVar60 - 8;
        puVar53 = puVar53 + 8;
        iVar46 = (int)*(undefined8 *)puVar1 * iVar46;
        iVar61 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar61;
        iVar62 = (int)*(undefined8 *)puVar8 * iVar62;
        iVar63 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar63;
        iVar65 = uVar47 * iVar65;
        iVar67 = *puVar41 * iVar67;
        iVar68 = *puVar42 * iVar68;
        iVar69 = *puVar43 * iVar69;
      } while (uVar60 != 0);
      iVar46 = iVar65 * iVar46 * iVar68 * iVar62 * iVar67 * iVar61 * iVar69 * iVar63;
      if (uVar50 != uVar59) goto LAB_0026a1c8;
    }
    lVar55 = (long)iVar46;
    uVar60 = (ulong)*param_4;
    if (5 < (int)*param_4) goto LAB_0026a1f0;
LAB_0026a218:
    uVar47 = (uint)uVar60;
    if (0 < (int)uVar47) {
      puVar48 = param_4 + 2;
      goto joined_r0x0026a228;
    }
    lVar56 = 1;
    uVar50 = (ulong)*param_6;
    if (5 < (int)*param_6) goto LAB_0026a29c;
LAB_0026a2c4:
    uVar47 = (uint)uVar50;
    if (0 < (int)uVar47) {
      param_6 = param_6 + 2;
      goto joined_r0x0026a2a4;
    }
    uVar50 = 1;
    uVar47 = (uint)uVar60;
  }
  if (uVar7 == uVar47) {
    puVar48 = *(uint **)(param_4 + 2);
    puVar53 = *(uint **)(param_2 + 2);
    if ((int)uVar7 < 6) {
      puVar48 = param_4 + 2;
      puVar53 = param_2 + 2;
    }
    iVar46 = memcmp(puVar53,puVar48,(long)(int)uVar7 << 2);
    if (iVar46 == 0) {
      local_100 = aplStack_e0;
      puStack_f8 = auStack_c8;
      local_f0 = auStack_108;
      local_e8 = &local_120;
      local_120 = param_7;
      uStack_118 = uVar50;
      aplStack_e0[0] = param_7;
      local_d0 = uVar50;
      local_b0 = param_3;
      local_a0 = lVar55;
      plStack_98 = param_5;
      local_88 = lVar56;
      lStack_80 = lVar5;
      local_70 = lVar6;
      FUN_0026af80(&local_100);
      return;
    }
  }
  uVar47 = (uint)uVar60;
  uVar64 = (undefined4)lVar5;
  uVar66 = (undefined4)((ulong)lVar5 >> 0x20);
  uVar70 = (undefined4)lVar6;
  uVar71 = (undefined4)((ulong)lVar6 >> 0x20);
  if ((int)uVar47 < 6) {
    if (0 < (int)uVar47) {
      param_4 = param_4 + 2;
      goto joined_r0x0026a414;
    }
  }
  else {
    param_4 = *(uint **)(param_4 + 2);
joined_r0x0026a414:
    if (uVar47 < 8) {
      uVar52 = 0;
      iVar46 = 1;
LAB_0026a460:
      lVar55 = uVar60 - uVar52;
      puVar48 = param_4 + uVar52;
      do {
        lVar55 = lVar55 + -1;
        iVar46 = *puVar48 * iVar46;
        puVar48 = puVar48 + 1;
      } while (lVar55 != 0);
    }
    else {
      uVar52 = uVar60 & 0xfffffff8;
      puVar48 = param_4 + 4;
      iVar46 = 1;
      iVar61 = 1;
      iVar62 = 1;
      iVar63 = 1;
      iVar65 = 1;
      iVar67 = 1;
      iVar68 = 1;
      iVar69 = 1;
      uVar51 = uVar52;
      do {
        puVar53 = puVar48 + -4;
        puVar1 = puVar48 + -2;
        uVar47 = *puVar48;
        puVar8 = puVar48 + 1;
        puVar41 = puVar48 + 2;
        puVar42 = puVar48 + 3;
        uVar51 = uVar51 - 8;
        puVar48 = puVar48 + 8;
        iVar46 = (int)*(undefined8 *)puVar53 * iVar46;
        iVar61 = (int)((ulong)*(undefined8 *)puVar53 >> 0x20) * iVar61;
        iVar62 = (int)*(undefined8 *)puVar1 * iVar62;
        iVar63 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar63;
        iVar65 = uVar47 * iVar65;
        iVar67 = *puVar8 * iVar67;
        iVar68 = *puVar41 * iVar68;
        iVar69 = *puVar42 * iVar69;
      } while (uVar51 != 0);
      iVar46 = iVar65 * iVar46 * iVar68 * iVar62 * iVar67 * iVar61 * iVar69 * iVar63;
      if (uVar52 != uVar60) goto LAB_0026a460;
    }
    if (iVar46 != 1) {
      if ((int)uVar7 < 6) {
        if (0 < (int)uVar7) {
          puVar48 = param_2 + 2;
          goto joined_r0x0026a688;
        }
      }
      else {
        puVar48 = *(uint **)(param_2 + 2);
joined_r0x0026a688:
        if (uVar7 < 8) {
          uVar51 = 0;
          iVar46 = 1;
LAB_0026a6d4:
          lVar55 = uVar59 - uVar51;
          puVar48 = puVar48 + uVar51;
          do {
            lVar55 = lVar55 + -1;
            iVar46 = *puVar48 * iVar46;
            puVar48 = puVar48 + 1;
          } while (lVar55 != 0);
        }
        else {
          uVar51 = uVar59 & 0xfffffff8;
          puVar53 = puVar48 + 4;
          iVar46 = 1;
          iVar61 = 1;
          iVar62 = 1;
          iVar63 = 1;
          iVar65 = 1;
          iVar67 = 1;
          iVar68 = 1;
          iVar69 = 1;
          uVar60 = uVar51;
          do {
            puVar1 = puVar53 + -4;
            puVar8 = puVar53 + -2;
            uVar7 = *puVar53;
            puVar41 = puVar53 + 1;
            puVar42 = puVar53 + 2;
            puVar43 = puVar53 + 3;
            uVar60 = uVar60 - 8;
            puVar53 = puVar53 + 8;
            iVar46 = (int)*(undefined8 *)puVar1 * iVar46;
            iVar61 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar61;
            iVar62 = (int)*(undefined8 *)puVar8 * iVar62;
            iVar63 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar63;
            iVar65 = uVar7 * iVar65;
            iVar67 = *puVar41 * iVar67;
            iVar68 = *puVar42 * iVar68;
            iVar69 = *puVar43 * iVar69;
          } while (uVar60 != 0);
          iVar46 = iVar65 * iVar46 * iVar68 * iVar62 * iVar67 * iVar61 * iVar69 * iVar63;
          if (uVar51 != uVar59) goto LAB_0026a6d4;
        }
        if (iVar46 != 1) {
          FUN_00268170(param_1,param_2);
          return;
        }
      }
      uVar59 = (ulong)param_7 >> 3 & 1;
      if ((long)uVar50 <= (long)uVar59 || ((ulong)param_7 & 7) != 0) {
        uVar59 = uVar50;
      }
      lVar55 = *param_3;
      uVar51 = uVar50 - uVar59;
      uVar60 = uVar51;
      if ((long)uVar51 < 0) {
        uVar60 = uVar51 + 1;
      }
      if (0 < (long)uVar59) {
        if ((uVar59 < 4) || ((param_7 < param_5 + uVar59 && (param_5 < param_7 + uVar59)))) {
          uVar52 = 0;
        }
        else {
          uVar52 = uVar59 & 0xfffffffffffffffc;
          plVar54 = param_7 + 2;
          plVar57 = param_5 + 2;
          uVar58 = uVar52;
          do {
            plVar2 = plVar57 + -2;
            plVar44 = plVar57 + -1;
            lVar56 = *plVar57;
            plVar45 = plVar57 + 1;
            uVar58 = uVar58 - 4;
            plVar57 = plVar57 + 4;
            auVar75._0_8_ = *plVar2 + lVar55;
            auVar75._8_8_ = *plVar44 + lVar55;
            auVar79._0_8_ = lVar56 + lVar55;
            auVar79._8_8_ = *plVar45 + lVar55;
            auVar15._8_4_ = uVar64;
            auVar15._0_8_ = lVar5;
            auVar15._12_4_ = uVar66;
            auVar31._8_8_ = -(ulong)(auVar75._8_8_ < lVar5);
            auVar31._0_8_ = -(ulong)(auVar75._0_8_ < lVar5);
            auVar75 = auVar75 ^ (auVar75 ^ auVar15) & auVar31;
            auVar16._8_4_ = uVar64;
            auVar16._0_8_ = lVar5;
            auVar16._12_4_ = uVar66;
            auVar39._8_8_ = -(ulong)(auVar79._8_8_ < lVar5);
            auVar39._0_8_ = -(ulong)(auVar79._0_8_ < lVar5);
            auVar79 = auVar79 ^ (auVar79 ^ auVar16) & auVar39;
            auVar23._8_4_ = uVar70;
            auVar23._0_8_ = lVar6;
            auVar23._12_4_ = uVar71;
            auVar32._8_8_ = -(ulong)(lVar6 < auVar75._8_8_);
            auVar32._0_8_ = -(ulong)(lVar6 < auVar75._0_8_);
            auVar75 = auVar75 ^ (auVar75 ^ auVar23) & auVar32;
            auVar24._8_4_ = uVar70;
            auVar24._0_8_ = lVar6;
            auVar24._12_4_ = uVar71;
            auVar40._8_8_ = -(ulong)(lVar6 < auVar79._8_8_);
            auVar40._0_8_ = -(ulong)(lVar6 < auVar79._0_8_);
            auVar79 = auVar79 ^ (auVar79 ^ auVar24) & auVar40;
            plVar54[-1] = auVar75._8_8_;
            plVar54[-2] = auVar75._0_8_;
            plVar54[1] = auVar79._8_8_;
            *plVar54 = auVar79._0_8_;
            plVar54 = plVar54 + 4;
          } while (uVar58 != 0);
          if (uVar59 == uVar52) goto LAB_0026a780;
        }
        lVar56 = uVar59 - uVar52;
        plVar54 = param_5 + uVar52;
        plVar57 = param_7 + uVar52;
        do {
          lVar49 = lVar5;
          if (lVar5 <= *plVar54 + lVar55) {
            lVar49 = *plVar54 + lVar55;
          }
          lVar4 = lVar6;
          if (lVar49 <= lVar6) {
            lVar4 = lVar49;
          }
          lVar56 = lVar56 + -1;
          *plVar57 = lVar4;
          plVar54 = plVar54 + 1;
          plVar57 = plVar57 + 1;
        } while (lVar56 != 0);
      }
LAB_0026a780:
      lVar56 = (uVar60 & 0xfffffffffffffffe) + uVar59;
      if (1 < (long)uVar51) {
        plVar54 = param_5 + uVar59;
        plVar57 = param_7 + uVar59;
        uVar52 = uVar59;
        do {
          uVar52 = uVar52 + 2;
          lVar49 = lVar5;
          if (lVar5 <= *plVar54 + lVar55) {
            lVar49 = *plVar54 + lVar55;
          }
          lVar4 = lVar5;
          if (lVar5 <= plVar54[1] + lVar55) {
            lVar4 = plVar54[1] + lVar55;
          }
          lVar3 = lVar6;
          if (lVar49 <= lVar6) {
            lVar3 = lVar49;
          }
          lVar49 = lVar6;
          if (lVar4 <= lVar6) {
            lVar49 = lVar4;
          }
          plVar57[1] = lVar49;
          *plVar57 = lVar3;
          plVar54 = plVar54 + 2;
          plVar57 = plVar57 + 2;
        } while ((long)uVar52 < lVar56);
      }
      if ((long)uVar50 <= lVar56) {
        return;
      }
      uVar51 = (long)uVar51 % 2;
      if ((3 < uVar51) &&
         ((lVar49 = uVar59 + (uVar60 & 0xfffffffffffffffe), param_5 + uVar50 <= param_7 + lVar49 ||
          (param_7 + uVar50 <= param_5 + lVar49)))) {
        uVar60 = uVar51 & 0xfffffffffffffffc;
        lVar56 = lVar56 + uVar60;
        plVar57 = param_7 + lVar49 + 2;
        plVar54 = param_5 + lVar49 + 2;
        uVar59 = uVar60;
        do {
          plVar2 = plVar54 + -2;
          plVar44 = plVar54 + -1;
          lVar49 = *plVar54;
          plVar45 = plVar54 + 1;
          uVar59 = uVar59 - 4;
          plVar54 = plVar54 + 4;
          auVar73._0_8_ = *plVar2 + lVar55;
          auVar73._8_8_ = *plVar44 + lVar55;
          auVar77._0_8_ = lVar49 + lVar55;
          auVar77._8_8_ = *plVar45 + lVar55;
          auVar13._8_4_ = uVar64;
          auVar13._0_8_ = lVar5;
          auVar13._12_4_ = uVar66;
          auVar29._8_8_ = -(ulong)(auVar73._8_8_ < lVar5);
          auVar29._0_8_ = -(ulong)(auVar73._0_8_ < lVar5);
          auVar73 = auVar73 ^ (auVar73 ^ auVar13) & auVar29;
          auVar14._8_4_ = uVar64;
          auVar14._0_8_ = lVar5;
          auVar14._12_4_ = uVar66;
          auVar37._8_8_ = -(ulong)(auVar77._8_8_ < lVar5);
          auVar37._0_8_ = -(ulong)(auVar77._0_8_ < lVar5);
          auVar77 = auVar77 ^ (auVar77 ^ auVar14) & auVar37;
          auVar21._8_4_ = uVar70;
          auVar21._0_8_ = lVar6;
          auVar21._12_4_ = uVar71;
          auVar30._8_8_ = -(ulong)(lVar6 < auVar73._8_8_);
          auVar30._0_8_ = -(ulong)(lVar6 < auVar73._0_8_);
          auVar73 = auVar73 ^ (auVar73 ^ auVar21) & auVar30;
          auVar22._8_4_ = uVar70;
          auVar22._0_8_ = lVar6;
          auVar22._12_4_ = uVar71;
          auVar38._8_8_ = -(ulong)(lVar6 < auVar77._8_8_);
          auVar38._0_8_ = -(ulong)(lVar6 < auVar77._0_8_);
          auVar77 = auVar77 ^ (auVar77 ^ auVar22) & auVar38;
          plVar57[-1] = auVar73._8_8_;
          plVar57[-2] = auVar73._0_8_;
          plVar57[1] = auVar77._8_8_;
          *plVar57 = auVar77._0_8_;
          plVar57 = plVar57 + 4;
        } while (uVar59 != 0);
        if (uVar51 == uVar60) {
          return;
        }
      }
      lVar49 = uVar50 - lVar56;
      plVar54 = param_5 + lVar56;
      plVar57 = param_7 + lVar56;
      do {
        lVar56 = lVar5;
        if (lVar5 <= *plVar54 + lVar55) {
          lVar56 = *plVar54 + lVar55;
        }
        lVar4 = lVar6;
        if (lVar56 <= lVar6) {
          lVar4 = lVar56;
        }
        lVar49 = lVar49 + -1;
        *plVar57 = lVar4;
        plVar54 = plVar54 + 1;
        plVar57 = plVar57 + 1;
      } while (lVar49 != 0);
      return;
    }
  }
  uVar59 = (ulong)param_7 >> 3 & 1;
  if ((long)uVar50 <= (long)uVar59 || ((ulong)param_7 & 7) != 0) {
    uVar59 = uVar50;
  }
  lVar55 = *param_5;
  uVar51 = uVar50 - uVar59;
  uVar60 = uVar51;
  if ((long)uVar51 < 0) {
    uVar60 = uVar51 + 1;
  }
  if (0 < (long)uVar59) {
    if ((uVar59 < 4) || ((param_7 < param_3 + uVar59 && (param_3 < param_7 + uVar59)))) {
      uVar52 = 0;
    }
    else {
      uVar52 = uVar59 & 0xfffffffffffffffc;
      plVar54 = param_7 + 2;
      plVar57 = param_3 + 2;
      uVar58 = uVar52;
      do {
        plVar2 = plVar57 + -2;
        plVar44 = plVar57 + -1;
        lVar56 = *plVar57;
        plVar45 = plVar57 + 1;
        uVar58 = uVar58 - 4;
        plVar57 = plVar57 + 4;
        auVar74._0_8_ = *plVar2 + lVar55;
        auVar74._8_8_ = *plVar44 + lVar55;
        auVar78._0_8_ = lVar56 + lVar55;
        auVar78._8_8_ = *plVar45 + lVar55;
        auVar11._8_4_ = uVar64;
        auVar11._0_8_ = lVar5;
        auVar11._12_4_ = uVar66;
        auVar27._8_8_ = -(ulong)(auVar74._8_8_ < lVar5);
        auVar27._0_8_ = -(ulong)(auVar74._0_8_ < lVar5);
        auVar74 = auVar74 ^ (auVar74 ^ auVar11) & auVar27;
        auVar12._8_4_ = uVar64;
        auVar12._0_8_ = lVar5;
        auVar12._12_4_ = uVar66;
        auVar35._8_8_ = -(ulong)(auVar78._8_8_ < lVar5);
        auVar35._0_8_ = -(ulong)(auVar78._0_8_ < lVar5);
        auVar78 = auVar78 ^ (auVar78 ^ auVar12) & auVar35;
        auVar19._8_4_ = uVar70;
        auVar19._0_8_ = lVar6;
        auVar19._12_4_ = uVar71;
        auVar28._8_8_ = -(ulong)(lVar6 < auVar74._8_8_);
        auVar28._0_8_ = -(ulong)(lVar6 < auVar74._0_8_);
        auVar74 = auVar74 ^ (auVar74 ^ auVar19) & auVar28;
        auVar20._8_4_ = uVar70;
        auVar20._0_8_ = lVar6;
        auVar20._12_4_ = uVar71;
        auVar36._8_8_ = -(ulong)(lVar6 < auVar78._8_8_);
        auVar36._0_8_ = -(ulong)(lVar6 < auVar78._0_8_);
        auVar78 = auVar78 ^ (auVar78 ^ auVar20) & auVar36;
        plVar54[-1] = auVar74._8_8_;
        plVar54[-2] = auVar74._0_8_;
        plVar54[1] = auVar78._8_8_;
        *plVar54 = auVar78._0_8_;
        plVar54 = plVar54 + 4;
      } while (uVar58 != 0);
      if (uVar59 == uVar52) goto LAB_0026a50c;
    }
    lVar56 = uVar59 - uVar52;
    plVar54 = param_3 + uVar52;
    plVar57 = param_7 + uVar52;
    do {
      lVar49 = lVar5;
      if (lVar5 <= *plVar54 + lVar55) {
        lVar49 = *plVar54 + lVar55;
      }
      lVar4 = lVar6;
      if (lVar49 <= lVar6) {
        lVar4 = lVar49;
      }
      lVar56 = lVar56 + -1;
      *plVar57 = lVar4;
      plVar54 = plVar54 + 1;
      plVar57 = plVar57 + 1;
    } while (lVar56 != 0);
  }
LAB_0026a50c:
  lVar56 = (uVar60 & 0xfffffffffffffffe) + uVar59;
  if (1 < (long)uVar51) {
    plVar54 = param_3 + uVar59;
    plVar57 = param_7 + uVar59;
    uVar52 = uVar59;
    do {
      uVar52 = uVar52 + 2;
      lVar49 = lVar5;
      if (lVar5 <= *plVar54 + lVar55) {
        lVar49 = *plVar54 + lVar55;
      }
      lVar4 = lVar5;
      if (lVar5 <= plVar54[1] + lVar55) {
        lVar4 = plVar54[1] + lVar55;
      }
      lVar3 = lVar6;
      if (lVar49 <= lVar6) {
        lVar3 = lVar49;
      }
      lVar49 = lVar6;
      if (lVar4 <= lVar6) {
        lVar49 = lVar4;
      }
      plVar57[1] = lVar49;
      *plVar57 = lVar3;
      plVar54 = plVar54 + 2;
      plVar57 = plVar57 + 2;
    } while ((long)uVar52 < lVar56);
  }
  if (lVar56 < (long)uVar50) {
    uVar51 = (long)uVar51 % 2;
    if ((3 < uVar51) &&
       ((lVar49 = uVar59 + (uVar60 & 0xfffffffffffffffe), param_3 + uVar50 <= param_7 + lVar49 ||
        (param_7 + uVar50 <= param_3 + lVar49)))) {
      uVar60 = uVar51 & 0xfffffffffffffffc;
      lVar56 = lVar56 + uVar60;
      plVar57 = param_7 + lVar49 + 2;
      plVar54 = param_3 + lVar49 + 2;
      uVar59 = uVar60;
      do {
        plVar2 = plVar54 + -2;
        plVar44 = plVar54 + -1;
        lVar49 = *plVar54;
        plVar45 = plVar54 + 1;
        uVar59 = uVar59 - 4;
        plVar54 = plVar54 + 4;
        auVar72._0_8_ = *plVar2 + lVar55;
        auVar72._8_8_ = *plVar44 + lVar55;
        auVar76._0_8_ = lVar49 + lVar55;
        auVar76._8_8_ = *plVar45 + lVar55;
        auVar9._8_4_ = uVar64;
        auVar9._0_8_ = lVar5;
        auVar9._12_4_ = uVar66;
        auVar25._8_8_ = -(ulong)(auVar72._8_8_ < lVar5);
        auVar25._0_8_ = -(ulong)(auVar72._0_8_ < lVar5);
        auVar72 = auVar72 ^ (auVar72 ^ auVar9) & auVar25;
        auVar10._8_4_ = uVar64;
        auVar10._0_8_ = lVar5;
        auVar10._12_4_ = uVar66;
        auVar33._8_8_ = -(ulong)(auVar76._8_8_ < lVar5);
        auVar33._0_8_ = -(ulong)(auVar76._0_8_ < lVar5);
        auVar76 = auVar76 ^ (auVar76 ^ auVar10) & auVar33;
        auVar17._8_4_ = uVar70;
        auVar17._0_8_ = lVar6;
        auVar17._12_4_ = uVar71;
        auVar26._8_8_ = -(ulong)(lVar6 < auVar72._8_8_);
        auVar26._0_8_ = -(ulong)(lVar6 < auVar72._0_8_);
        auVar72 = auVar72 ^ (auVar72 ^ auVar17) & auVar26;
        auVar18._8_4_ = uVar70;
        auVar18._0_8_ = lVar6;
        auVar18._12_4_ = uVar71;
        auVar34._8_8_ = -(ulong)(lVar6 < auVar76._8_8_);
        auVar34._0_8_ = -(ulong)(lVar6 < auVar76._0_8_);
        auVar76 = auVar76 ^ (auVar76 ^ auVar18) & auVar34;
        plVar57[-1] = auVar72._8_8_;
        plVar57[-2] = auVar72._0_8_;
        plVar57[1] = auVar76._8_8_;
        *plVar57 = auVar76._0_8_;
        plVar57 = plVar57 + 4;
      } while (uVar59 != 0);
      if (uVar51 == uVar60) {
        return;
      }
    }
    lVar49 = uVar50 - lVar56;
    plVar54 = param_3 + lVar56;
    plVar57 = param_7 + lVar56;
    do {
      lVar56 = lVar5;
      if (lVar5 <= *plVar54 + lVar55) {
        lVar56 = *plVar54 + lVar55;
      }
      lVar4 = lVar6;
      if (lVar56 <= lVar6) {
        lVar4 = lVar56;
      }
      lVar49 = lVar49 + -1;
      *plVar57 = lVar4;
      plVar54 = plVar54 + 1;
      plVar57 = plVar57 + 1;
    } while (lVar49 != 0);
  }
  return;
}

