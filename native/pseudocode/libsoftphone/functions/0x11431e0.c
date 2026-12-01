// rea decompile_all
// name: FUN_011431e0
// address: 0x11431e0
// body: available
// range: 0x11431e0-0x1143b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011431e0(long param_1,long *param_2)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  void *local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined4 *local_160;
  undefined4 local_158;
  void *local_150;
  undefined1 auStack_148 [16];
  undefined4 *local_138;
  undefined4 local_130;
  void *local_128;
  undefined1 auStack_120 [16];
  char *local_110;
  undefined8 local_108;
  long local_100;
  long lStack_f8;
  char *local_f0;
  long lStack_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  int iStack_68;
  undefined4 uStack_64;
  
  if (*(int *)(*(long *)(*param_2 + 0x18) + 8) == 0) {
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_100,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport.cpp",
                 0x6650000003f,param_1 + 0x160,0,uVar4);
    lVar7 = local_100;
    if (local_100 != 0) {
      local_70 = (char *)0x0;
      iStack_68 = 0;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = 0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 01143334 to 01143423 has its CatchHandler @ 01143c1c */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,iStack_68);
      lVar7 = lVar7 + 0x40;
      local_a0 = local_70;
      FUN_0117db64(lVar7,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x31;
      local_b0 = "ali::network::sip::layer::transport::dns_finished";
      local_c0 = local_80;
      FUN_0117d7a0(lVar7,&local_b0,&local_c0);
      FUN_0117dc58(lVar7,&local_d0);
      lVar7 = local_100;
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      iStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = 0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,iStack_68);
      lVar7 = lVar7 + 0x40;
      local_a0 = local_70;
      FUN_0117db64(lVar7,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x4a;
      local_b0 = "\nCould not obtain any usable IP address for the following destination(s):\n";
      local_c0 = local_80;
      FUN_0117d7a0(lVar7,&local_b0,&local_c0);
      FUN_0117dc58(lVar7,&local_d0);
      local_110 = (char *)((long)&local_108 + 4);
      local_108 = 0;
                    /* try { // try from 0114343c to 01143443 has its CatchHandler @ 01143be0 */
      FUN_0113be98(*(undefined8 *)(*(long *)(*param_2 + 0x18) + 0x10),&local_110);
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      iStack_68 = 0;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = 0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 0114346c to 011434db has its CatchHandler @ 01143c0c */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,iStack_68);
      lVar7 = local_100 + 0x40;
      local_a0 = local_70;
      FUN_0117db64(lVar7,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_b0 = "";
      if (local_110 != (char *)0x0) {
        local_b0 = local_110;
      }
      local_a8 = (undefined4)local_108;
      local_c0 = local_80;
      FUN_0117d7a0(lVar7,&local_b0,&local_c0);
      FUN_0117dc58(lVar7,&local_d0);
      FUN_0121c4d4(&local_110);
    }
    FUN_0109275c(&local_100);
    lVar10 = *(long *)(*(long *)(*param_2 + 0x18) + 0x10);
    lVar7 = FUN_010ba17c(6);
    FUN_0121c350(auStack_120,*param_2,0,0x7fffffff);
    local_f0 = "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport.cpp";
    local_e0 = local_d4;
    local_100 = 6;
    local_d8 = 0;
    lStack_e8 = 0x66e0000003f;
    local_d4[0] = 0;
    lStack_f8 = lVar7;
    FUN_0121c688(&local_e0,auStack_120);
    iVar2 = *(int *)(lVar10 + 0x28);
    if (iVar2 == *(int *)(lVar10 + 0x2c)) {
                    /* try { // try from 01143568 to 01143577 has its CatchHandler @ 01143bc4 */
      FUN_00d236cc(lVar10 + 0x20,(long)iVar2,0,&local_100);
    }
    else {
      plVar8 = (long *)(*(long *)(lVar10 + 0x20) + (long)iVar2 * 0x30);
      plVar8[1] = lStack_f8;
      *plVar8 = local_100;
      plVar8[3] = lStack_e8;
      plVar8[2] = (long)local_f0;
      *(undefined4 *)(plVar8 + 5) = 0;
      *(undefined1 *)((long)plVar8 + 0x2c) = 0;
      plVar8[4] = (long)plVar8 + 0x2c;
      FUN_0121c688(plVar8 + 4,&local_e0);
      *(int *)(lVar10 + 0x28) = *(int *)(lVar10 + 0x28) + 1;
    }
    FUN_0121c4d4(&local_e0);
    FUN_0121c4d4(auStack_120);
    lVar7 = *(long *)(*param_2 + 0x18);
    local_128 = *(void **)(lVar7 + 0x10);
    *(undefined8 *)(lVar7 + 0x10) = 0;
                    /* try { // try from 011435f0 to 011435f7 has its CatchHandler @ 01143bf8 */
    FUN_01141be0(lVar7 + 0x18,param_1 + 0x2a0,&local_128);
    pvVar1 = local_128;
    if (local_128 != (void *)0x0) {
      FUN_0090faf8((long)local_128 + 0x20);
      FUN_0121c4d4((long)pvVar1 + 0x10);
      FUN_00e3f0c4(pvVar1);
      operator_delete(pvVar1);
    }
  }
  else {
    puVar6 = *(undefined8 **)(*(long *)(*param_2 + 0x18) + 0x10);
    local_130 = *(undefined4 *)(puVar6 + 3);
    local_138 = &DAT_002bc31a;
    if ((undefined4 *)puVar6[2] != (undefined4 *)0x0) {
      local_138 = (undefined4 *)puVar6[2];
    }
    iVar2 = FUN_0113e668(param_1,*puVar6,&local_138);
    plVar8 = (long *)(param_1 + 0x248);
    if ((iVar2 != *(int *)(param_1 + 0x250)) &&
       (lVar7 = *(long *)(*plVar8 + (long)iVar2 * 8), *(char *)(lVar7 + 0x20) != '\0')) {
      *(undefined1 *)(lVar7 + 0x20) = 0;
      iVar9 = (int)(*(long **)(*param_2 + 0x18))[1];
      lVar10 = **(long **)(*param_2 + 0x18);
      if (iVar9 == 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = iVar9 + -1;
        if (iVar13 != 0) {
          iVar14 = iVar9 + -2;
          piVar3 = (int *)(lVar10 + (long)iVar13 * 0x40 + -4);
          do {
            if (*piVar3 <= *(int *)(lVar10 + (long)iVar13 * 0x40 + 0x3c)) {
              iVar13 = iVar14;
            }
            iVar14 = iVar14 + -1;
            piVar3 = piVar3 + -0x10;
          } while (iVar14 != -1);
        }
      }
      lVar16 = (long)iVar2;
      uVar12 = 0x15180;
      if (iVar13 != iVar9) {
        uVar12 = *(uint *)(lVar10 + (long)iVar13 * 0x40 + 0x3c);
        if (0x1517f < (int)uVar12) {
          uVar12 = 0x15180;
        }
        if ((int)uVar12 < 0x259) {
          uVar12 = 600;
        }
      }
      *(ulong *)(lVar7 + 8) = (ulong)uVar12 * 1000;
      FUN_01236c6c(lVar7 + 0x10);
      iVar9 = (int)(*(long **)(*param_2 + 0x18))[1];
      if (iVar9 == 0) {
LAB_011437e4:
        lVar10 = *plVar8;
        plVar15 = *(long **)(lVar10 + lVar16 * 8);
      }
      else {
        lVar10 = *(long *)(param_1 + 0x248);
        plVar15 = *(long **)(lVar10 + lVar16 * 8);
        piVar3 = (int *)(**(long **)(*param_2 + 0x18) + (long)iVar9 * 0x40 + -0x30);
        lVar7 = *(long *)plVar15[6];
        iVar13 = 1 - iVar9;
        do {
          if ((short)piVar3[5] == *(short *)(lVar7 + 0x24)) {
            if ((*(int *)(lVar7 + 0x10) != 0) && (*(int *)(lVar7 + 0x10) == *piVar3)) {
LAB_011437c8:
              if (-iVar13 == iVar9) goto LAB_011437e4;
              goto LAB_01143998;
            }
            if ((((*(short *)(lVar7 + 0x14) != 0) ||
                 ((((*(short *)(lVar7 + 0x16) != 0 || (*(short *)(lVar7 + 0x18) != 0)) ||
                   (*(short *)(lVar7 + 0x1a) != 0)) ||
                  ((*(short *)(lVar7 + 0x1c) != 0 || (*(short *)(lVar7 + 0x1e) != 0)))))) ||
                ((*(short *)(lVar7 + 0x20) != 0 || (*(short *)(lVar7 + 0x22) != 0)))) &&
               (*(long *)(lVar7 + 0x14) == *(long *)(piVar3 + 1))) {
              uVar4 = *(undefined8 *)(lVar7 + 0x1c);
              uVar5 = *(undefined8 *)(piVar3 + 3);
              if (((((uint)uVar4 & 0xffff) == ((uint)uVar5 & 0xffff)) &&
                  (((uint)((ulong)uVar4 >> 0x10) & 0xffff) ==
                   ((uint)((ulong)uVar5 >> 0x10) & 0xffff))) &&
                 ((((uint)((ulong)uVar4 >> 0x20) & 0xffff) ==
                   ((uint)((ulong)uVar5 >> 0x20) & 0xffff) &&
                  ((short)((ulong)uVar4 >> 0x30) == (short)((ulong)uVar5 >> 0x30)))))
              goto LAB_011437c8;
            }
          }
          iVar13 = iVar13 + 1;
          piVar3 = piVar3 + -0x10;
        } while (iVar13 != 1);
      }
      local_70 = (char *)(lVar10 + lVar16 * 8);
      local_100 = lVar10 + (lVar16 + 1) * 8;
      iStack_68 = *(int *)(param_1 + 0x250) - iVar2;
      lStack_f8 = CONCAT44(lStack_f8._4_4_,*(int *)(param_1 + 0x250) - (int)(lVar16 + 1));
      FUN_01147b50(&local_70,&local_100);
      *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + -1;
      lVar7 = plVar15[6];
      plVar15[6] = 0;
      local_80 = lVar7;
      (**(code **)(*plVar15 + 8))(plVar15);
      iVar2 = *(int *)(param_1 + 0x250);
      lVar16 = *(long *)(lVar7 + 0x10);
                    /* try { // try from 01143850 to 01143857 has its CatchHandler @ 01143bb8 */
      lVar10 = FUN_01108114(3);
      local_70 = "Detected major change in DNS records.";
      iStack_68 = 0x25;
                    /* try { // try from 01143870 to 0114387b has its CatchHandler @ 01143bb4 */
      FUN_0121c414(auStack_148,&local_70);
      local_e0 = local_d4;
      local_100 = 3;
      local_f0 = "/builds/master/acrobits/ali/src/ali_net_sip_layer_transport.cpp";
      local_d8 = 0;
      lStack_e8 = 0x6950000003f;
      local_d4[0] = 0;
      lStack_f8 = lVar10;
      FUN_0121c688(&local_e0,auStack_148);
      iVar9 = *(int *)(lVar16 + 0x28);
      if (iVar9 == *(int *)(lVar16 + 0x2c)) {
                    /* try { // try from 011438d4 to 011438e3 has its CatchHandler @ 01143b68 */
        FUN_00d236cc(lVar16 + 0x20,(long)iVar9,0,&local_100);
      }
      else {
        plVar15 = (long *)(*(long *)(lVar16 + 0x20) + (long)iVar9 * 0x30);
        plVar15[1] = lStack_f8;
        *plVar15 = local_100;
        plVar15[3] = lStack_e8;
        plVar15[2] = (long)local_f0;
        *(undefined4 *)(plVar15 + 5) = 0;
        *(undefined1 *)((long)plVar15 + 0x2c) = 0;
        plVar15[4] = (long)plVar15 + 0x2c;
        FUN_0121c688(plVar15 + 4,&local_e0);
        *(int *)(lVar16 + 0x28) = *(int *)(lVar16 + 0x28) + 1;
        lVar7 = local_80;
      }
      FUN_0121c4d4(&local_e0);
      FUN_0121c4d4(auStack_148);
      local_150 = *(void **)(lVar7 + 0x10);
      *(undefined8 *)(lVar7 + 0x10) = 0;
                    /* try { // try from 01143958 to 0114395f has its CatchHandler @ 01143ba4 */
      FUN_01141be0(lVar7 + 0x18,param_1 + 0x2a0,&local_150);
      pvVar1 = local_150;
      if (local_150 != (void *)0x0) {
        FUN_0090faf8((long)local_150 + 0x20);
        FUN_0121c4d4((long)pvVar1 + 0x10);
        FUN_00e3f0c4(pvVar1);
        operator_delete(pvVar1);
      }
      local_150 = (void *)0xffffffffffffffff;
      FUN_0113ed90(&local_80);
    }
LAB_01143998:
    if (iVar2 == *(int *)(param_1 + 0x250)) {
      plVar15 = *(long **)(*param_2 + 0x18);
      if ((int)plVar15[1] != 0) {
        lVar7 = 0;
        uVar17 = 0;
        do {
          FUN_0113bcb0(&local_100,*plVar15 + lVar7);
          lVar10 = *(long *)(*(long *)(*param_2 + 0x18) + 0x10);
          puVar11 = *(undefined4 **)(lVar10 + 0x10);
          local_158 = *(undefined4 *)(lVar10 + 0x18);
          local_160 = &DAT_002bc31a;
          if (puVar11 != (undefined4 *)0x0) {
            local_160 = puVar11;
          }
          iVar2 = FUN_0113e668(param_1,&local_100,&local_160);
          FUN_0121c4d4(&local_e0);
          FUN_0121c4d4(&local_f0);
          FUN_0121c4d4(&local_100);
          if (iVar2 != *(int *)(param_1 + 0x250)) {
            if (iVar2 < *(int *)(param_1 + 0x250)) {
              FUN_0114a6b0(*(undefined8 *)(*plVar8 + (long)iVar2 * 8),
                           *(undefined8 *)(*(long *)(*param_2 + 0x18) + 0x10));
              goto LAB_01143ae0;
            }
            break;
          }
          uVar17 = uVar17 + 1;
          lVar7 = lVar7 + 0x40;
          plVar15 = *(long **)(*param_2 + 0x18);
        } while (uVar17 != *(uint *)(plVar15 + 1));
      }
      local_170 = *(undefined8 *)(*param_2 + 0x18);
      *(undefined8 *)(*param_2 + 0x18) = 0;
                    /* try { // try from 01143a84 to 01143a93 has its CatchHandler @ 01143be4 */
      FUN_0113e7a0(&local_168,param_1,&local_170);
      iVar9 = *(int *)(param_1 + 0x250);
      if (iVar9 == *(int *)(param_1 + 0x254)) {
                    /* try { // try from 01143aa8 to 01143abb has its CatchHandler @ 01143b80 */
        FUN_01146910(plVar8,(long)iVar9,0,local_168,1);
      }
      else {
        *(undefined8 *)(*(long *)(param_1 + 0x248) + (long)iVar9 * 8) = local_168;
        *(int *)(param_1 + 0x250) = iVar9 + 1;
      }
      local_168 = 0xffffffffffffffff;
      FUN_0113ed90(&local_170);
    }
LAB_01143ae0:
    lVar7 = *param_2;
    iVar9 = *(int *)(lVar7 + 0x28);
    if (iVar9 != 0) {
      do {
        local_178 = *(void **)(*(long *)(lVar7 + 0x20) + (long)(iVar9 + -1) * 8);
        uVar4 = *(undefined8 *)(*plVar8 + (long)iVar2 * 8);
        *(int *)(lVar7 + 0x28) = iVar9 + -1;
                    /* try { // try from 01143b24 to 01143b2b has its CatchHandler @ 01143c30 */
        FUN_01149600(uVar4,&local_178);
        pvVar1 = local_178;
        if (local_178 != (void *)0x0) {
          FUN_0122c6f4(local_178);
          operator_delete(pvVar1);
        }
        lVar7 = *param_2;
        iVar9 = *(int *)(lVar7 + 0x28);
      } while (iVar9 != 0);
    }
  }
  return;
}

