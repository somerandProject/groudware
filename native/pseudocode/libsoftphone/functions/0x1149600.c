// rea decompile_all
// name: FUN_01149600
// address: 0x1149600
// body: available
// range: 0x1149600-0x1149a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01149600(long param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  char cVar7;
  char cVar8;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  long local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_b8 = 7;
  local_c0 = "Headers";
  lVar3 = FUN_0081a9b4(*param_2 + 0x10,&local_c0);
  lVar3 = lVar3 + 0x10;
  local_f8 = "Via-List";
  local_f0 = 8;
  iVar2 = FUN_0122bc3c(lVar3,&local_f8,0xffffffff);
  bVar1 = -1 < iVar2;
  if (bVar1) {
    FUN_0122b914(lVar3,0,iVar2);
  }
  local_f0 = 10;
  local_f8 = "Route-List";
  iVar2 = FUN_0122bc3c(lVar3,&local_f8,0xffffffff);
  cVar7 = bVar1;
  if (-1 < iVar2) {
    cVar7 = bVar1 + '\x01';
    FUN_0122b914(lVar3,bVar1,iVar2);
  }
  local_f0 = 0x11;
  local_f8 = "Record-Route-List";
  iVar2 = FUN_0122bc3c(lVar3,&local_f8,0xffffffff);
  cVar8 = cVar7;
  if (-1 < iVar2) {
    cVar8 = cVar7 + '\x01';
    FUN_0122b914(lVar3,cVar7,iVar2);
  }
  local_f0 = 0xc;
  local_f8 = "Contact-List";
  iVar2 = FUN_0122bc3c(lVar3,&local_f8,0xffffffff);
  if (-1 < iVar2) {
    FUN_0122b914(lVar3,cVar8,iVar2);
  }
  lVar3 = param_1 + 0x38;
  uVar4 = FUN_0113ee1c(lVar3,*param_2);
  if ((uVar4 & 1) == 0) {
    iVar2 = *(int *)(param_1 + 0x40);
    local_c8 = *param_2;
    *param_2 = 0;
    if (iVar2 < *(int *)(param_1 + 0x44)) {
                    /* try { // try from 01149774 to 0114979f has its CatchHandler @ 01149a48 */
      FUN_00cbb600(lVar3,0,0,local_c8,1);
    }
    else {
      FUN_00cbb460(lVar3,0,0,local_c8,1);
    }
    local_60 = (undefined *)((long)&uStack_58 + 4);
    pcVar6 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
    uStack_48 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
    local_c8 = 0xffffffffffffffff;
    uStack_58 = 0;
    local_50 = "";
    if (pcVar6 != (char *)0x0) {
      local_50 = pcVar6;
    }
                    /* try { // try from 011497d8 to 01149807 has its CatchHandler @ 01149a60 */
    FUN_0121d03c(&local_60,&local_50);
    uStack_48 = 0x13;
    local_50 = "SipTransportChannel";
    FUN_0107199c(&local_60,&local_50,param_1);
                    /* try { // try from 01149808 to 01149833 has its CatchHandler @ 01149a5c */
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_f8,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp"
                 ,0xa200000047,&local_60,0,uVar5);
    FUN_0121c4d4(&local_60);
    pcVar6 = local_f8;
    if (local_f8 != (char *)0x0) {
      local_50 = (char *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_48 = 0;
      local_60 = (undefined *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 01149874 to 01149963 has its CatchHandler @ 01149a74 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      pcVar6 = pcVar6 + 0x40;
      local_80 = local_50;
      FUN_0117db64(pcVar6,&local_80);
      local_88 = 0x32;
      local_90 = "ali::network::sip::layer::transport::channel::send";
      uStack_98 = uStack_58;
      local_a0 = local_60;
      FUN_0117d7a0(pcVar6,&local_90,&local_a0);
      FUN_0117dc58(pcVar6,&local_b0);
      pcVar6 = local_f8;
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      pcVar6 = pcVar6 + 0x40;
      local_80 = local_50;
      FUN_0117db64(pcVar6,&local_80);
      local_88 = 0x10;
      local_90 = "\nMessage queued.";
      uStack_98 = uStack_58;
      local_a0 = local_60;
      FUN_0117d7a0(pcVar6,&local_90,&local_a0);
      FUN_0117dc58(pcVar6,&local_b0);
      local_100 = 0xb;
      local_108 = "Destination";
      local_118 = "%{} [%{}]";
      local_110 = 9;
      uVar5 = **(undefined8 **)(param_1 + 0x30);
      local_70 = (undefined *)((long)&uStack_68 + 4);
      uStack_68 = 0;
                    /* try { // try from 011499a4 to 011499ab has its CatchHandler @ 01149a38 */
      FUN_0113be98((*(undefined8 **)(param_1 + 0x30))[2],&local_70);
                    /* try { // try from 011499ac to 011499c3 has its CatchHandler @ 01149a34 */
      uVar5 = FUN_01149b20(&local_f8,&local_108,&local_118,uVar5,&local_70);
      local_60 = &DAT_0029b1fb;
      local_80 = (char *)CONCAT44(local_80._4_4_,*(undefined4 *)(param_1 + 0x40));
      local_50 = "Queue Size";
      uStack_48 = 10;
      uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 011499ec to 011499fb has its CatchHandler @ 01149a30 */
      FUN_008e24ac(uVar5,&local_50,&local_60,&local_80);
      FUN_0121c4d4(&local_70);
    }
    FUN_0109275c(&local_f8);
    if (iVar2 == 0) {
      FUN_01149d34(param_1);
    }
  }
  return;
}

