// rea decompile_all
// name: FUN_0048c2e0
// address: 0x48c2e0
// body: available
// range: 0x48c2e0-0x48c893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0048c2e0(undefined1 param_1 [16],undefined1 param_2 [16])

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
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
  bool bVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  int iVar53;
  uint uVar54;
  ulong uVar55;
  uint uVar56;
  ulong uVar57;
  ulong uVar58;
  ulong uVar59;
  long lVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  undefined1 auVar65 [16];
  
  uVar40 = param_2._8_8_;
  uVar47 = param_2._0_8_;
  uVar35 = param_1._8_8_;
  uVar52 = param_1._0_8_;
  uVar54 = param_1._14_2_ & 0x7fff;
  uVar50 = uVar35 & 0xffffffffffff;
  uVar56 = param_2._14_2_ & 0x7fff;
  uVar46 = (uVar40 ^ uVar35) & 0x8000000000000000;
  uVar48 = uVar40 & 0xffffffffffff;
  if ((uVar54 - 1 < 0x7ffe) && (uVar56 - 1 < 0x7ffe)) {
    iVar53 = 0;
LAB_0048c33c:
    uVar48 = uVar48 | 0x1000000000000;
    uVar43 = uVar47 >> 0x31 | uVar48 << 0xf;
    uVar35 = 0x7504f33300000000 - uVar43;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar43;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar35;
    lVar60 = SUB168(auVar2 * auVar19,8);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = -lVar60;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar35;
    uVar35 = -(lVar60 * uVar35) >> 0x3f | SUB168(auVar3 * auVar20,8) << 1;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar35;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar43;
    lVar60 = SUB168(auVar4 * auVar21,8);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar35;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = -lVar60;
    uVar35 = -(lVar60 * uVar35) >> 0x3f | SUB168(auVar5 * auVar22,8) << 1;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar35;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = uVar43;
    lVar60 = SUB168(auVar6 * auVar23,8);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar35;
    auVar24._8_8_ = 0;
    auVar24._0_8_ = -lVar60;
    uVar35 = -(lVar60 * uVar35) >> 0x3f | SUB168(auVar7 * auVar24,8) << 1;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar35;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar43;
    lVar60 = SUB168(auVar8 * auVar25,8);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar35;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = -lVar60;
    uVar36 = (-(lVar60 * uVar35) >> 0x3f | SUB168(auVar9 * auVar26,8) << 1) - 1;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar43;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar36;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar47 << 0xf;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar36;
    uVar55 = SUB168(auVar11 * auVar28,8);
    uVar35 = uVar43 * uVar36 + uVar55;
    uVar40 = 1 - uVar35;
    uVar35 = -(SUB168(auVar10 * auVar27,8) + (ulong)CARRY8(uVar43 * uVar36,uVar55) +
              (ulong)(1 < uVar35));
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar40;
    auVar29._8_8_ = 0;
    auVar29._0_8_ = uVar36;
    lVar60 = SUB168(auVar12 * auVar29,8);
    uVar61 = uVar36 * uVar35;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar36;
    auVar30._8_8_ = 0;
    auVar30._0_8_ = uVar35;
    uVar38 = uVar40 * uVar36 >> 0x3f | lVar60 << 1;
    uVar35 = uVar61 * 2;
    uVar40 = uVar38 + uVar35;
    uVar49 = uVar50 | 0x1000000000000;
    uVar57 = uVar52 << 1;
    uVar43 = uVar52 >> 0x3f;
    uVar55 = uVar50 << 1;
    uVar36 = uVar40 - 0x3667;
    uVar42 = uVar52 >> 0x1f & 0xffffffff;
    uVar58 = (uVar50 & 0x7fffffff80000000 | 0x1000000000000) >> 0x1f;
    uVar59 = uVar43 | uVar55 & 0xffffffff;
    uVar39 = uVar36 >> 0x20;
    uVar61 = ((uVar61 >> 0x3f | SUB168(auVar13 * auVar30,8) << 1) - (lVar60 >> 0x3f)) +
             (ulong)CARRY8(uVar38,uVar35) + -1 + (ulong)(0x3666 < uVar40);
    uVar38 = (uVar36 & 0xffffffff) * ((uVar50 & 0x7fffffff80000000 | 0x1000000000000) >> 0x1f);
    uVar40 = (uVar36 & 0xffffffff) * (uVar43 | uVar55 & 0xffffffff);
    uVar35 = (uVar36 & 0xffffffff) * (uVar52 >> 0x1f & 0xffffffff);
    uVar62 = uVar39 * uVar58;
    uVar63 = uVar39 * uVar59;
    uVar64 = uVar39 * uVar42;
    uVar39 = uVar39 * (uVar57 & 0xfffffffe);
    uVar44 = uVar61 >> 0x20;
    uVar45 = (uVar61 & 0xffffffff) * ((uVar50 & 0x7fffffff80000000 | 0x1000000000000) >> 0x1f);
    uVar51 = (uVar61 & 0xffffffff) * (uVar43 | uVar55 & 0xffffffff);
    uVar41 = (uVar61 & 0xffffffff) * (uVar52 >> 0x1f & 0xffffffff);
    uVar36 = (uVar61 & 0xffffffff) * (uVar57 & 0xffffffff);
    uVar50 = uVar36 + uVar40;
    uVar55 = uVar39 + uVar35 >> 0x20 | (ulong)CARRY8(uVar39,uVar35) << 0x20;
    uVar35 = uVar50 + uVar64;
    uVar39 = (uVar57 & 0xfffffffe) * uVar44;
    uVar61 = (ulong)CARRY8(uVar36,uVar40) + (ulong)CARRY8(uVar50,uVar64);
    uVar50 = uVar38 + uVar39;
    uVar40 = uVar50 + uVar41;
    uVar36 = uVar40 + uVar63;
    uVar59 = uVar59 * uVar44;
    uVar43 = uVar45 + uVar59;
    uVar42 = uVar42 * uVar44;
    uVar64 = (ulong)CARRY8(uVar35,uVar55) + (ulong)CARRY8(uVar35 + uVar55,uVar36 << 0x20);
    uVar41 = uVar36 >> 0x20 |
             (ulong)CARRY8(uVar38,uVar39) + (ulong)CARRY8(uVar50,uVar41) +
             (ulong)CARRY8(uVar40,uVar63) << 0x20;
    uVar35 = uVar62 + uVar42;
    uVar40 = uVar35 + uVar51;
    uVar50 = uVar43 << 0x20;
    uVar36 = uVar40 + uVar50;
    uVar55 = uVar36 + uVar61;
    uVar38 = uVar55 + uVar41;
    uVar39 = uVar38 + uVar64;
    uVar50 = (ulong)CARRY8(uVar62,uVar42) + (ulong)CARRY8(uVar35,uVar51) + uVar58 * uVar44 +
             (uVar43 >> 0x20 | (ulong)CARRY8(uVar45,uVar59) << 0x20) + (ulong)CARRY8(uVar40,uVar50)
             + (ulong)CARRY8(uVar36,uVar61) + (ulong)CARRY8(uVar55,uVar41) +
             (ulong)CARRY8(uVar38,uVar64);
    iVar53 = iVar53 + (uVar54 - uVar56);
    if (uVar50 >> 0x31 == 0) {
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uVar39;
      auVar31._8_8_ = 0;
      auVar31._0_8_ = uVar47;
      lVar60 = uVar39 * uVar47;
      uVar49 = uVar52 >> 0x3f | uVar49 << 1;
      lVar37 = (uVar52 << 0x31) -
               (SUB168(auVar14 * auVar31,8) + uVar39 * uVar48 + uVar50 * uVar47 +
               (ulong)(lVar60 != 0));
      uVar54 = iVar53 + 0x3ffe;
    }
    else {
      uVar39 = uVar39 >> 1 | uVar50 << 0x3f;
      uVar54 = iVar53 + 0x3fff;
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar39;
      auVar32._8_8_ = 0;
      auVar32._0_8_ = uVar47;
      uVar50 = uVar50 >> 1;
      lVar60 = uVar39 * uVar47;
      lVar37 = (uVar52 << 0x30) -
               (SUB168(auVar15 * auVar32,8) + uVar39 * uVar48 + uVar50 * uVar47 +
               (ulong)(lVar60 != 0));
      uVar57 = uVar52;
    }
    if ((int)uVar54 < 0x7fff) {
      if ((int)uVar54 < 1) {
        if ((int)uVar54 < -0x70) {
          uVar47 = 0;
          goto LAB_0048c774;
        }
        uVar35 = (ulong)(uVar54 + 0x70);
        uVar40 = (ulong)(1 - uVar54);
        uVar36 = uVar39 >> (uVar40 & 0x3f);
        uVar52 = 0;
        if (uVar40 != 0) {
          uVar52 = uVar50 << (-uVar40 & 0x3f);
        }
        bVar34 = (long)(uVar40 - 0x40) < 0;
        uVar39 = uVar50 >> (uVar40 & 0x3f);
        if (bVar34) {
          uVar39 = uVar36 | uVar52;
        }
        uVar52 = 0;
        if (bVar34) {
          uVar52 = uVar50 >> (uVar40 & 0x3f);
        }
        uVar50 = 0;
        if (uVar35 != 0) {
          uVar50 = uVar57 >> (-uVar35 & 0x3f);
        }
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uVar47;
        auVar33._8_8_ = 0;
        auVar33._0_8_ = uVar39;
        bVar34 = (long)(uVar35 - 0x40) < 0;
        uVar36 = uVar47 * uVar39;
        uVar40 = 0;
        if (bVar34) {
          uVar40 = uVar57 << (uVar35 & 0x3f);
        }
        uVar43 = uVar57 << (uVar35 & 0x3f);
        if (bVar34) {
          uVar43 = uVar50 | uVar49 << (uVar35 & 0x3f);
        }
        uVar50 = uVar40 + uVar36 * -2;
        uVar43 = uVar43 - ((uVar36 >> 0x3f |
                           (SUB168(auVar16 * auVar33,8) + uVar47 * uVar52 + uVar48 * uVar39) * 2) +
                          (ulong)(uVar40 < uVar36 * 2));
      }
      else {
        uVar52 = uVar50 & 0xffffffffffff | (ulong)uVar54 << 0x30;
        uVar43 = (ulong)-lVar60 >> 0x3f | lVar37 << 1;
        uVar50 = lVar60 * -2;
      }
      uVar35 = (uVar39 & 1) + uVar50;
      auVar17._8_8_ = 0;
      auVar17._0_8_ = uVar47;
      uVar43 = uVar43 + CARRY8(uVar39 & 1,uVar50);
      uVar50 = SUB168(auVar17 * ZEXT816(3),8) + uVar48 * 3;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = uVar47;
      uVar40 = SUB168(auVar18 * ZEXT816(5),8) + uVar48 * 5;
      bVar34 = uVar47 < uVar35;
      if (uVar43 != uVar48) {
        bVar34 = uVar48 < uVar43;
      }
      uVar48 = uVar39 + bVar34;
      uVar52 = uVar52 + CARRY8(uVar39,(ulong)bVar34);
      bVar34 = uVar47 * 3 < uVar35;
      if (uVar43 != uVar50) {
        bVar34 = uVar50 < uVar43;
      }
      uVar36 = (ulong)(byte)(bVar34 & uVar52 < 0x7fff000000000000);
      uVar50 = uVar48 + uVar36;
      uVar52 = uVar52 + CARRY8(uVar48,uVar36);
      bVar34 = uVar47 * 5 < uVar35;
      if (uVar43 != uVar40) {
        bVar34 = uVar40 < uVar43;
      }
      uVar47 = (ulong)(byte)(bVar34 & uVar52 < 0x7fff000000000000);
      uVar46 = uVar52 + CARRY8(uVar50,uVar47) | uVar46;
      uVar47 = uVar50 + uVar47;
    }
    else {
      uVar46 = uVar46 | 0x7fff000000000000;
      uVar47 = 0;
    }
  }
  else {
    uVar36 = uVar35 & 0x7fffffffffffffff;
    bVar34 = uVar52 == 0;
    if (uVar36 != 0x7fff000000000000) {
      bVar34 = uVar36 < 0x7fff000000000000;
    }
    if (!bVar34) {
      uVar46 = uVar35 | 0x800000000000;
      uVar47 = uVar52;
      goto LAB_0048c774;
    }
    uVar35 = uVar40 & 0x7fffffffffffffff;
    bVar34 = uVar47 == 0;
    if (uVar35 != 0x7fff000000000000) {
      bVar34 = uVar35 < 0x7fff000000000000;
    }
    if (!bVar34) {
      uVar46 = uVar40 | 0x800000000000;
      goto LAB_0048c774;
    }
    if (uVar52 == 0 && uVar36 == 0x7fff000000000000) {
      if (uVar47 != 0 || uVar35 != 0x7fff000000000000) {
        uVar46 = uVar46 | 0x7fff000000000000;
        uVar47 = 0;
        goto LAB_0048c774;
      }
    }
    else {
      if (uVar47 == 0 && uVar35 == 0x7fff000000000000) {
        uVar47 = 0;
        goto LAB_0048c774;
      }
      if (uVar52 != 0 || uVar36 != 0) {
        if (uVar47 == 0 && uVar35 == 0) {
          uVar46 = uVar46 | 0x7fff000000000000;
          uVar47 = 0;
          goto LAB_0048c774;
        }
        if (uVar36 >> 0x30 == 0) {
          uVar40 = uVar52;
          if (uVar50 != 0) {
            uVar40 = uVar50;
          }
          iVar53 = (int)LZCOUNT(uVar40) + (uint)(uVar50 == 0) * 0x40;
          uVar36 = (ulong)(iVar53 - 0xf);
          uVar43 = uVar52 << (uVar36 & 0x3f);
          uVar55 = uVar50 << (uVar36 & 0x3f);
          uVar50 = uVar52 << (uVar36 & 0x3f);
          uVar40 = 0;
          if (uVar36 != 0) {
            uVar40 = uVar52 >> (-uVar36 & 0x3f);
          }
          bVar34 = (long)(uVar36 - 0x40) < 0;
          uVar52 = 0;
          if (bVar34) {
            uVar52 = uVar43;
          }
          if (bVar34) {
            uVar50 = uVar40 | uVar55;
          }
          iVar53 = 0x10 - iVar53;
        }
        else {
          iVar53 = 0;
        }
        if (uVar35 >> 0x30 == 0) {
          uVar35 = uVar47;
          if (uVar48 != 0) {
            uVar35 = uVar48;
          }
          iVar1 = (int)LZCOUNT(uVar35) + (uint)(uVar48 == 0) * 0x40;
          uVar43 = (ulong)(iVar1 - 0xf);
          uVar40 = uVar47 << (uVar43 & 0x3f);
          uVar36 = uVar48 << (uVar43 & 0x3f);
          uVar48 = uVar47 << (uVar43 & 0x3f);
          uVar35 = 0;
          if (uVar43 != 0) {
            uVar35 = uVar47 >> (-uVar43 & 0x3f);
          }
          bVar34 = (long)(uVar43 - 0x40) < 0;
          uVar47 = 0;
          if (bVar34) {
            uVar47 = uVar40;
          }
          if (bVar34) {
            uVar48 = uVar35 | uVar36;
          }
          iVar53 = iVar1 + iVar53 + -0x10;
        }
        goto LAB_0048c33c;
      }
      if (uVar47 != 0 || uVar35 != 0) {
        uVar47 = 0;
        goto LAB_0048c774;
      }
    }
    uVar46 = 0x7fff800000000000;
    uVar47 = 0;
  }
LAB_0048c774:
  auVar65._8_8_ = uVar46;
  auVar65._0_8_ = uVar47;
  return auVar65;
}

