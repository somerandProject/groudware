// rea decompile_all
// name: FUN_00cce664
// address: 0xcce664
// body: available
// range: 0xcce664-0xccef0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cce664(long param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *local_100;
  undefined8 *local_f8;
  long local_f0 [6];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (*(int *)(param_1 + 0xdc) == 2) {
    FUN_00ccc8cc(param_1,4);
  }
  lVar5 = *param_2;
  if (*(int *)(lVar5 + 0xe8) != 0) {
    uVar3 = FUN_00ccf340(param_1,lVar5 + 0x90);
    if ((uVar3 & 1) == 0) {
      uVar6 = FUN_0108f990(0);
      FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0xb4a00000030,
                   param_1 + 200,0,uVar6);
      if (local_f0[0] != 0) {
        local_60 = "Session Id";
        uStack_58 = 10;
        local_70 = &DAT_0029b1fb;
        uStack_68 = 3;
                    /* try { // try from 00ccecf8 to 00ccee1b has its CatchHandler @ 00ccef70 */
        FUN_008ad3f0(local_f0,&local_60,&local_70,param_1 + 0x180);
        lVar5 = local_f0[0];
        local_c0 = &DAT_0029b1fb;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_60 = (char *)0x0;
        uStack_58 = 0;
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = "%{}";
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        lVar5 = lVar5 + 0x40;
        local_90 = local_60;
        FUN_0117db64(lVar5,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x24;
        local_a0 = "Msrp::Core::PrivateSession::sendRead";
        local_b0 = local_70;
        FUN_0117d7a0(lVar5,&local_a0,&local_b0);
        FUN_0117dc58(lVar5,&local_c0);
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = 0;
        uStack_b8 = 3;
        uStack_78._0_4_ = 3;
        uStack_78._4_4_ = uStack_b4;
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = "%{}";
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        lVar5 = local_f0[0] + 0x40;
        local_90 = local_60;
        FUN_0117db64(lVar5,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x20;
        local_a0 = "\nRejecting the received message.";
        local_b0 = local_70;
        FUN_0117d7a0(lVar5,&local_a0,&local_b0);
        FUN_0117dc58(lVar5,&local_c0);
        local_70 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_78._4_4_,0x18);
        local_80 = "Unexpected content type.";
        local_60 = "Reason";
        uStack_68 = 3;
        uStack_58 = 6;
                    /* try { // try from 00ccee50 to 00ccee63 has its CatchHandler @ 00ccef34 */
        uVar6 = FUN_008e22fc(local_f0,&local_60,&local_70,&local_80);
        local_90 = (char *)((long)&uStack_88 + 4);
        uStack_88 = 0;
                    /* try { // try from 00ccee7c to 00ccee83 has its CatchHandler @ 00ccef24 */
        FUN_0109fde4(*param_2 + 0x90,&local_90);
        local_70 = &DAT_0029b1fb;
        uStack_58 = 0xc;
        local_60 = "Content Type";
        uStack_68 = 3;
                    /* try { // try from 00cceea4 to 00cceeb7 has its CatchHandler @ 00ccef20 */
        FUN_008ad3f0(uVar6,&local_60,&local_70,&local_90);
        FUN_0121c4d4(&local_90);
      }
      FUN_0109275c(local_f0);
      if (*(int *)(*param_2 + 0x54) == 1) {
        return;
      }
      FUN_00ccf4a4(param_1,*param_2,0x19f);
      lVar5 = *param_2;
      uVar6 = 0x19f;
      goto LAB_00cceef0;
    }
    lVar5 = *param_2;
  }
  iVar2 = FUN_00cd69f4(param_1 + 0x280,lVar5 + 0x40);
  if (iVar2 == *(int *)(param_1 + 0x288)) {
    FUN_00ccf4a4(param_1,*param_2,200);
    if (*(int *)(*param_2 + 0x50) == 0) {
      FUN_00ccf7f0(param_1,*param_2,200);
    }
    puVar4 = operator_new(0x88);
    puVar4[2] = (long)puVar4 + 0x1c;
    *(undefined4 *)(puVar4 + 0xe) = 1;
    lVar5 = *param_2;
    *(undefined1 *)((long)puVar4 + 0x6c) = 0;
    puVar4[0xc] = (undefined1 *)((long)puVar4 + 0x6c);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    puVar4[4] = (long)puVar4 + 0x2c;
    puVar4[8] = (long)puVar4 + 0x4c;
    puVar4[3] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[5] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[9] = 0;
    *(undefined4 *)(puVar4 + 0xd) = 0;
    puVar4[0x10] = 0xffffffffffffffff;
    puVar4[0xf] = 0;
    local_f8 = puVar4;
    FUN_0121c688(puVar4,lVar5 + 0x40);
    lVar5 = *param_2;
    FUN_0121c688(puVar4 + 2,lVar5 + 0x90);
    FUN_0121c688(puVar4 + 4,lVar5 + 0xa0);
    uVar6 = puVar4[6];
    puVar4[6] = *(undefined8 *)(lVar5 + 0xb0);
    *(undefined8 *)(lVar5 + 0xb0) = uVar6;
    uVar1 = *(undefined4 *)(puVar4 + 7);
    *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(lVar5 + 0xb8);
    *(undefined4 *)(lVar5 + 0xb8) = uVar1;
    uVar1 = *(undefined4 *)((long)puVar4 + 0x3c);
    *(undefined4 *)((long)puVar4 + 0x3c) = *(undefined4 *)(lVar5 + 0xbc);
    *(undefined4 *)(lVar5 + 0xbc) = uVar1;
    lVar5 = *param_2;
    FUN_0121c688(puVar4 + 8,lVar5 + 0xc0);
    uVar6 = puVar4[10];
    puVar4[10] = *(undefined8 *)(lVar5 + 0xd0);
    *(undefined8 *)(lVar5 + 0xd0) = uVar6;
    uVar1 = *(undefined4 *)(puVar4 + 0xb);
    *(undefined4 *)(puVar4 + 0xb) = *(undefined4 *)(lVar5 + 0xd8);
    *(undefined4 *)(lVar5 + 0xd8) = uVar1;
    uVar1 = *(undefined4 *)((long)puVar4 + 0x5c);
    *(undefined4 *)((long)puVar4 + 0x5c) = *(undefined4 *)(lVar5 + 0xdc);
    *(undefined4 *)(lVar5 + 0xdc) = uVar1;
    FUN_0121c688(puVar4 + 0xc,*param_2 + 0xe0);
    lVar7 = *param_2;
    lVar5 = *(long *)(lVar7 + 0x68);
    puVar4[0x10] = lVar5;
    iVar2 = *(int *)(lVar7 + 0x18);
    *(int *)(puVar4 + 0xe) = iVar2;
    lVar7 = *(long *)(lVar7 + 0x58) + -1;
    puVar4[0xf] = lVar7;
    if (((iVar2 == 1) && (-1 < lVar5)) && (lVar7 + *(int *)(puVar4 + 0xd) != lVar5)) {
                    /* try { // try from 00cce868 to 00cce893 has its CatchHandler @ 00ccef18 */
      uVar6 = FUN_0108f990(0);
      FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0xb8900000030,
                   param_1 + 200,0,uVar6);
      if (local_f0[0] != 0) {
        local_60 = "Session Id";
        uStack_58 = 10;
        local_70 = &DAT_0029b1fb;
        uStack_68 = 3;
                    /* try { // try from 00cce8c8 to 00cce9eb has its CatchHandler @ 00ccef54 */
        FUN_008ad3f0(local_f0,&local_60,&local_70,param_1 + 0x180);
        lVar5 = local_f0[0];
        local_c0 = &DAT_0029b1fb;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_60 = (char *)0x0;
        uStack_58 = 0;
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = "%{}";
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        lVar5 = lVar5 + 0x40;
        local_90 = local_60;
        FUN_0117db64(lVar5,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x24;
        local_a0 = "Msrp::Core::PrivateSession::sendRead";
        local_b0 = local_70;
        FUN_0117d7a0(lVar5,&local_a0,&local_b0);
        FUN_0117dc58(lVar5,&local_c0);
        local_c0 = &DAT_0029b1fb;
        local_60 = (char *)0x0;
        uStack_58 = 0;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = "%{}";
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        lVar5 = local_f0[0] + 0x40;
        local_90 = local_60;
        FUN_0117db64(lVar5,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x47;
        local_a0 = "\nActual size of the received message doesn\'t match the advertised size.";
        local_b0 = local_70;
        FUN_0117d7a0(lVar5,&local_a0,&local_b0);
        FUN_0117dc58(lVar5,&local_c0);
        local_70 = &DAT_0029b1fb;
        uStack_58 = 0xf;
        local_60 = "Advertised Size";
        uStack_68 = 3;
                    /* try { // try from 00ccea0c to 00ccea1f has its CatchHandler @ 00ccef14 */
        uVar6 = FUN_00ca7588(local_f0,&local_60,&local_70,puVar4 + 0x10);
        local_70 = &DAT_0029b1fb;
        uStack_68 = 3;
        local_80 = (char *)(puVar4[0xf] + (long)*(int *)(puVar4 + 0xd));
        local_60 = "Actual Size";
        uStack_58 = 0xb;
                    /* try { // try from 00ccea4c to 00ccea5b has its CatchHandler @ 00ccef10 */
        FUN_00ca7588(uVar6,&local_60,&local_70,&local_80);
      }
      FUN_0109275c(local_f0);
    }
    local_f8 = (undefined8 *)0x0;
    local_100 = puVar4;
                    /* try { // try from 00ccea6c to 00ccea73 has its CatchHandler @ 00ccef44 */
    FUN_00ccfaac(param_1 + 0x250,&local_100);
    FUN_00cc0ecc(&local_100);
                    /* try { // try from 00ccea80 to 00ccea83 has its CatchHandler @ 00ccef3c */
    FUN_0109f05c(param_1 + 0x110);
    FUN_00cc0ecc(&local_f8);
    return;
  }
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0xb6100000030,
               param_1 + 200,0,uVar6);
  if (local_f0[0] != 0) {
    local_60 = "Session Id";
    uStack_58 = 10;
    local_70 = &DAT_0029b1fb;
    uStack_68 = 3;
                    /* try { // try from 00cceaf4 to 00ccec17 has its CatchHandler @ 00ccef74 */
    FUN_008ad3f0(local_f0,&local_60,&local_70,param_1 + 0x180);
    lVar5 = local_f0[0];
    local_c0 = &DAT_0029b1fb;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_60 = (char *)0x0;
    uStack_58 = 0;
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = "%{}";
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar5 = lVar5 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar5,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x24;
    local_a0 = "Msrp::Core::PrivateSession::sendRead";
    local_b0 = local_70;
    FUN_0117d7a0(lVar5,&local_a0,&local_b0);
    FUN_0117dc58(lVar5,&local_c0);
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78._0_4_ = 3;
    uStack_78._4_4_ = uStack_b4;
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = "%{}";
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar5 = local_f0[0] + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar5,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x20;
    local_a0 = "\nRejecting the received message.";
    local_b0 = local_70;
    FUN_0117d7a0(lVar5,&local_a0,&local_b0);
    FUN_0117dc58(lVar5,&local_c0);
    local_70 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_78._4_4_,0x27);
    local_80 = "Message has been aborted on local side.";
    local_60 = "Reason";
    uStack_68 = 3;
    uStack_58 = 6;
                    /* try { // try from 00ccec4c to 00ccec5f has its CatchHandler @ 00ccef38 */
    FUN_008e22fc(local_f0,&local_60,&local_70,&local_80);
  }
  FUN_0109275c(local_f0);
  if (*(int *)(*param_2 + 0x54) == 1) {
    return;
  }
  FUN_00ccf4a4(param_1,*param_2,0x19d);
  lVar5 = *param_2;
  uVar6 = 0x19d;
LAB_00cceef0:
  FUN_00ccf7f0(param_1,lVar5,uVar6);
  return;
}

