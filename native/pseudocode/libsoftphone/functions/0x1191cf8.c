// rea decompile_all
// name: FUN_01191cf8
// address: 0x1191cf8
// body: available
// range: 0x1191cf8-0x11921a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01191cf8(long param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  bool bVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *pvVar8;
  long lVar9;
  undefined4 uVar10;
  long lVar11;
  char *pcVar12;
  void *pvVar13;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 local_58;
  long local_50;
  undefined4 local_48;
  
  if (1 < *(uint *)(param_1 + 0xb4)) {
    return;
  }
  uVar2 = *param_2;
  uVar4 = param_2[1] & 0xff;
  uVar1 = uVar2 & 0xff;
  bVar5 = uVar4 < uVar1;
  if (uVar4 == uVar1) {
    uVar4 = param_2[1] >> 8;
    bVar5 = uVar4 != uVar2 >> 8 && uVar4 < uVar2 >> 8;
  }
  if (bVar5) {
LAB_01191df8:
    uVar10 = 0x11;
    pcVar12 = "Bad version range";
  }
  else {
    if (*(int *)(param_1 + 0xb0) == 1) {
      bVar5 = uVar1 < 3;
      if (uVar1 == 3) {
        bVar5 = uVar2 >> 8 < 2;
      }
      if (bVar5) goto LAB_01191df8;
      iVar3 = *(int *)(param_2 + 8);
      if (iVar3 == 0) goto LAB_01191ed4;
      lVar9 = *(long *)(param_2 + 4);
      lVar11 = 0;
      do {
        if (-lVar11 == (long)iVar3) goto LAB_01191e70;
        local_80 = (char *)CONCAT62(local_80._2_6_,
                                    *(undefined2 *)(lVar9 + (long)iVar3 * 2 + -2 + lVar11 * 2));
        uVar6 = FUN_0119b16c(&local_80,*param_2);
        lVar11 = lVar11 + -1;
      } while (uVar6 >> 0x20 != 2);
      if ((int)lVar11 != 0) {
        uVar10 = 0x23;
        pcVar12 = "Forbidden cipher suite(s) specified";
        goto LAB_01191e04;
      }
    }
    else if (*(int *)(param_2 + 8) == 0) {
LAB_01191ed4:
      uVar10 = 0x1a;
      pcVar12 = "No cipher suites specified";
      goto LAB_01191e04;
    }
LAB_01191e70:
    lVar9 = *(long *)(param_2 + 4);
    lVar11 = 0;
    iVar3 = *(int *)(param_2 + 8);
    do {
      if (-lVar11 == (long)iVar3) goto LAB_01191ee8;
      local_80 = (char *)CONCAT62(local_80._2_6_,
                                  *(undefined2 *)(lVar9 + (long)iVar3 * 2 + -2 + lVar11 * 2));
      uVar6 = FUN_0119b16c(&local_80,*param_2);
      lVar11 = lVar11 + -1;
    } while ((uVar6 & 0xfffffffe) != 4);
    if (((int)lVar11 == 0) || (*(int *)(param_2 + 0x10) != 0)) {
LAB_01191ee8:
      uStack_78 = 0;
      local_80 = (char *)0x0;
      uStack_68 = 0;
      uStack_70 = 0;
      local_50 = FUN_0119b254(&local_80);
      local_58 = 0x20;
      local_48 = 0x20;
      local_60 = (char *)(param_1 + 0xf1U);
      FUN_0070e68c(&local_60,&local_50);
      pvVar8 = operator_new(0x238);
                    /* try { // try from 01191f30 to 01191f3b has its CatchHandler @ 011921a4 */
      FUN_01197ce4(pvVar8,*(undefined4 *)(param_1 + 0xb0),param_2,param_1 + 0xb8);
      pvVar13 = *(void **)(param_1 + 0x6d0);
      *(void **)(param_1 + 0x6d0) = pvVar8;
      if ((pvVar13 != pvVar8) && (pvVar13 != (void *)0x0)) {
        FUN_01197e0c(pvVar13);
        operator_delete(pvVar13);
        pvVar8 = *(void **)(param_1 + 0x6d0);
      }
      local_50 = (long)pvVar8 + 0x116;
      *(undefined2 *)((long)pvVar8 + 0x114) = *(undefined2 *)((long)pvVar8 + 2);
      local_48 = 0x20;
      uStack_78 = CONCAT44(uStack_78._4_4_,0x20);
      local_80 = (char *)(param_1 + 0xf1U);
      FUN_0070e68c(&local_50,&local_80);
      if (*(int *)(param_2 + 0x10) != 0) {
        lVar9 = *(long *)(param_1 + 0x6d0);
        local_80 = (char *)((ulong)local_80 & 0xffffffffffffff00);
        iVar3 = *(int *)(lVar9 + 0x1b8);
        if (iVar3 == *(int *)(lVar9 + 0x1bc)) {
          FUN_0118be30(lVar9 + 0x1b0,(long)iVar3,0,&local_80);
          iVar3 = *(int *)(lVar9 + 0x1b8);
        }
        else {
          *(undefined1 *)(*(long *)(lVar9 + 0x1b0) + (long)iVar3) = 0;
          iVar3 = *(int *)(lVar9 + 0x1b8) + 1;
          *(int *)(lVar9 + 0x1b8) = iVar3;
        }
        local_50 = CONCAT71(local_50._1_7_,1);
        if (iVar3 == *(int *)(lVar9 + 0x1bc)) {
          FUN_0118be30(lVar9 + 0x1b0,iVar3,0,&local_50);
        }
        else {
          *(undefined1 *)(*(long *)(lVar9 + 0x1b0) + (long)iVar3) = 1;
          *(int *)(lVar9 + 0x1b8) = *(int *)(lVar9 + 0x1b8) + 1;
        }
      }
      local_80 = *(char **)(param_2 + 4);
      uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(param_2 + 8));
      FUN_0118c2bc((long)pvVar8 + 0x170,&local_80);
      iVar3 = *(int *)((long)pvVar8 + 0x188);
      local_80 = (char *)((ulong)local_80 & 0xffffffffffffff00);
      if (iVar3 == *(int *)((long)pvVar8 + 0x18c)) {
        FUN_0118c3f8((long)pvVar8 + 0x180,(long)iVar3,0,&local_80);
      }
      else {
        *(undefined1 *)(*(long *)((long)pvVar8 + 0x180) + (long)iVar3) = 0;
        *(int *)((long)pvVar8 + 0x188) = *(int *)((long)pvVar8 + 0x188) + 1;
      }
      local_80 = *(char **)(param_2 + 0x14);
      uStack_78._0_4_ = *(undefined4 *)(param_2 + 0x18);
      FUN_0118a1cc((long)pvVar8 + 400,&local_80);
      uVar4 = param_2[1] & 0xff;
      if (uVar4 == 3) {
        uVar4 = param_2[1] >> 8;
      }
      if (2 < uVar4) {
        FUN_011af1d8(&local_90);
        local_80 = local_90;
        local_90 = (char *)0x0;
        local_88 = 0;
        FUN_0118c884((long)pvVar8 + 0x1c0,&local_80);
      }
      local_80 = *(char **)(param_2 + 0x1c);
      uStack_78._0_4_ = *(undefined4 *)(param_2 + 0x20);
      FUN_00d8edfc((long)pvVar8 + 0x1d0,&local_80);
      local_80 = *(char **)(param_2 + 0x24);
      uStack_78._0_4_ = *(undefined4 *)(param_2 + 0x28);
      FUN_0070e558((long)pvVar8 + 0x1e0,&local_80);
      local_80 = *(char **)(param_2 + 0x2c);
      uStack_78._0_4_ = *(undefined4 *)(param_2 + 0x30);
      FUN_01197fdc((long)pvVar8 + 0x1f0,&local_80);
      local_80 = *(char **)(param_2 + 0xc);
      uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(param_2 + 0x10));
      FUN_0118cc00((long)pvVar8 + 0x1a0,&local_80);
      if (*(int *)(param_1 + 0xb4) == 2) {
        return;
      }
      if (*(int *)(param_1 + 0xb4) == 4) {
        FUN_0109ef70(*(long *)(param_1 + 0x6d0) + 0x228);
      }
      *(undefined4 *)(param_1 + 0xb4) = 2;
      FUN_0109f05c(param_1 + 0xb8);
      FUN_01193598(param_1);
      return;
    }
    uVar10 = 0x1c;
    pcVar12 = "No elliptic curves specified";
  }
LAB_01191e04:
  uVar7 = FUN_0107e9fc(2);
  uStack_78 = CONCAT44(uStack_78._4_4_,uVar10);
  local_80 = pcVar12;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 01191e24 to 01191e47 has its CatchHandler @ 011921b8 */
  FUN_011921cc(param_1,2,uVar7,"/builds/master/acrobits/ali/src/ali_protocol_tls_client2.cpp",
               0x7b0000003c,&local_50);
  FUN_0121c4d4(&local_50);
  return;
}

